/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:00:00 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/30 12:00:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <algorithm>
#include <numeric>

Span::Span(void) : _maxSize(0)
{
}

Span::Span(unsigned int n) : _maxSize(n)
{
}

// std::vector already knows how to copy itself
Span::Span(Span const& src) : _maxSize(src._maxSize), _numbers(src._numbers)
{
}

Span&	Span::operator=(Span const& rhs)
{
	if (this != &rhs)
	{
		this->_maxSize = rhs._maxSize;
		this->_numbers = rhs._numbers;
	}
	return (*this);
}

Span::~Span(void)
{
}

void	Span::addNumber(int number)
{
	if (this->_numbers.size() >= this->_maxSize)
		throw (FullException());
	this->_numbers.push_back(number);
}

// Once sorted, the closest two numbers are always next to each other
unsigned int	Span::shortestSpan(void) const
{
	if (this->_numbers.size() < 2)
		throw (NoSpanException());

	// a sorted copy (long, so that big differences do not overflow)
	std::vector<long>	sorted(this->_numbers.begin(), this->_numbers.end());
	std::sort(sorted.begin(), sorted.end());

	// each position gets "current - previous"
	std::vector<long>	differences(sorted.size());
	std::adjacent_difference(sorted.begin(), sorted.end(), differences.begin());

	// +1 because the first position is just a copy of the first number
	return (*std::min_element(differences.begin() + 1, differences.end()));
}

// The longest span is simply biggest - smallest
unsigned int	Span::longestSpan(void) const
{
	if (this->_numbers.size() < 2)
		throw (NoSpanException());

	long	smallest = *std::min_element(this->_numbers.begin(), this->_numbers.end());
	long	biggest = *std::max_element(this->_numbers.begin(), this->_numbers.end());

	return (biggest - smallest);
}

const char*	Span::FullException::what(void) const throw()
{
	return ("Span: not enough space");
}

const char*	Span::NoSpanException::what(void) const throw()
{
	return ("Span: need at least two numbers");
}
