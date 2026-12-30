/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 07:39:16 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>
#include <string>

// We write ::swap, ::min and ::max (global scope) to be sure our templates are
// called, and not std::swap, std::min and std::max.

// The main given in the subject.
static void	testSubject(void)
{
	std::cout << "--- 1. Subject main ---" << std::endl;

	int	a = 2;
	int	b = 3;

	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min( a, b ) = " << ::min(a, b) << std::endl;
	std::cout << "max( a, b ) = " << ::max(a, b) << std::endl;

	std::string	c = "chaine1";
	std::string	d = "chaine2";

	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min( c, d ) = " << ::min(c, d) << std::endl;
	std::cout << "max( c, d ) = " << ::max(c, d) << std::endl;
}

// x and y hold the same value, so only their addresses tell them apart.
static void	testEqualValues(void)
{
	int	x = 42;
	int	y = 42;

	std::cout << std::endl;
	std::cout << "--- 2. Equal values: the second is returned ---" << std::endl;
	std::cout << "address of x:         " << &x << std::endl;
	std::cout << "address of y:         " << &y << std::endl;
	std::cout << "min(x, y) returned:   " << &::min(x, y) << " (expected: y)" << std::endl;
	std::cout << "max(x, y) returned:   " << &::max(x, y) << " (expected: y)" << std::endl;
}

// The compiler usually guesses T from the arguments, but we can also choose it.
static void	testChooseType(void)
{
	std::cout << std::endl;
	std::cout << "--- 3. Choosing T by hand ---" << std::endl;
	// ::max(1, 2.5) does not compile: is T an int or a double?
	std::cout << "max<double>(1, 2.5) = " << ::max<double>(1, 2.5)
		<< " (expected: 2.5)" << std::endl;
}

int	main(void)
{
	testSubject();
	testEqualValues();
	testChooseType();
	return (0);
}
