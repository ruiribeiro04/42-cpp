/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.cpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/10 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 08:54:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScalarConverter.hpp"
#include <cctype>
#include <cstdlib>
#include <iomanip>
#include <iostream>
#include <limits>
#include <sstream>

enum LiteralType
{
	CHAR,
	INT,
	FLOAT,
	DOUBLE,
	TOO_BIG,
	INVALID
};

ScalarConverter::ScalarConverter(void)
{
}

ScalarConverter::ScalarConverter(ScalarConverter const& src)
{
	(void)src;
}

ScalarConverter&	ScalarConverter::operator=(ScalarConverter const& rhs)
{
	(void)rhs;
	return (*this);
}

ScalarConverter::~ScalarConverter(void)
{
}

// nan is the only value that is different from itself
static bool	isNanOrInf(double value)
{
	double const	inf = std::numeric_limits<double>::infinity();

	return (value != value || value == inf || value == -inf);
}

// The cast drops the decimals, so 2147483647.9 still fits
static bool	fitsInt(double value)
{
	int const	min = std::numeric_limits<int>::min();
	int const	max = std::numeric_limits<int>::max();

	return (value > min - 1.0 && value < max + 1.0);
}

// numeric_limits<float>::min() is the smallest positive float, so use -max()
static bool	fitsFloat(double value)
{
	float const	max = std::numeric_limits<float>::max();

	return (value >= -max && value <= max);
}

// [sign] digits [. digits] [f]
static bool	isNumber(std::string const& s)
{
	size_t	i = 0;
	int		digits = 0;
	int		dots = 0;

	if (s[0] == '+' || s[0] == '-')
		i = 1;
	while (i < s.length())
	{
		if (std::isdigit(static_cast<unsigned char>(s[i])))
			digits++;
		else if (s[i] == '.')
			dots++;
		else if (s[i] == 'f' && dots == 1 && i == s.length() - 1)
			return (digits > 0);
		else
			return (false);
		i++;
	}
	return (digits > 0 && dots <= 1);
}

static LiteralType	detectType(std::string const& s)
{
	if (s == "nanf" || s == "+inff" || s == "-inff")
		return (FLOAT);
	if (s == "nan" || s == "+inf" || s == "-inf")
		return (DOUBLE);
	if (s.length() == 1 && !std::isdigit(static_cast<unsigned char>(s[0])))
		return (CHAR);
	if (s.length() == 3 && s[0] == '\'' && s[2] == '\'')
		return (CHAR);
	if (!isNumber(s))
		return (INVALID);

	double const	value = std::strtod(s.c_str(), NULL);

	if (s[s.length() - 1] == 'f')
	{
		if (fitsFloat(value))
			return (FLOAT);
		return (TOO_BIG);
	}
	if (s.find('.') == std::string::npos && fitsInt(value))
		return (INT);
	if (isNanOrInf(value))
		return (TOO_BIG);
	return (DOUBLE);
}

// 42 -> "42.0", 4.20 -> "4.2": decimal notation, at least one decimal
static std::string	formatReal(double value)
{
	std::ostringstream	out;
	std::string			text;
	double const		inf = std::numeric_limits<double>::infinity();

	if (value == inf)
		return ("+inf");
	if (value == -inf)
		return ("-inf");
	if (value != value)
		return ("nan");
	out << std::fixed << std::setprecision(6) << value;
	text = out.str();
	text.erase(text.find_last_not_of('0') + 1);
	if (text[text.length() - 1] == '.')
		text += '0';
	return (text);
}

static void	printChar(double value)
{
	int const	min = std::numeric_limits<char>::min();
	int const	max = std::numeric_limits<char>::max();

	std::cout << "char: ";
	if (value > min - 1.0 && value < max + 1.0)
	{
		char const	c = static_cast<char>(value);

		if (std::isprint(static_cast<unsigned char>(c)))
			std::cout << "'" << c << "'" << std::endl;
		else
			std::cout << "Non displayable" << std::endl;
	}
	else
		std::cout << "impossible" << std::endl;
}

static void	printInt(double value)
{
	std::cout << "int: ";
	if (fitsInt(value))
		std::cout << static_cast<int>(value) << std::endl;
	else
		std::cout << "impossible" << std::endl;
}

static void	printFloat(double value)
{
	std::cout << "float: ";
	if (fitsFloat(value) || isNanOrInf(value))
		std::cout << formatReal(static_cast<float>(value)) << "f" << std::endl;
	else
		std::cout << "impossible" << std::endl;
}

static void	printDouble(double value)
{
	std::cout << "double: " << formatReal(value) << std::endl;
}

// Convert the string to its own type first, then cast through a double
void	ScalarConverter::convert(std::string const& literal)
{
	LiteralType const	type = detectType(literal);
	double				value = 0.0;

	if (type == INVALID)
	{
		std::cout << "Error: not a char, int, float or double literal" << std::endl;
		return ;
	}
	if (type == TOO_BIG)
	{
		std::cout << "char: impossible\nint: impossible\n"
				  << "float: impossible\ndouble: impossible" << std::endl;
		return ;
	}
	if (type == CHAR)
	{
		char	c;

		if (literal.length() == 1)
			c = literal[0];
		else
			c = literal[1];
		value = static_cast<double>(c);
	}
	else if (type == INT)
	{
		int const	i = std::atoi(literal.c_str());
		value = static_cast<double>(i);
	}
	else if (type == FLOAT)
	{
		float const	f = static_cast<float>(std::strtod(literal.c_str(), NULL));
		value = static_cast<double>(f);
	}
	else
		value = std::strtod(literal.c_str(), NULL);

	printChar(value);
	printInt(value);
	printFloat(value);
	printDouble(value);
}
