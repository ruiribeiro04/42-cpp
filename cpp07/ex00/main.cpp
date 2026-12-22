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

// :: avoids std::swap, std::min and std::max
int	main(void)
{
	int	a = 2;
	int	b = 3;

	::swap(a, b);
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "min(a, b) = " << ::min(a, b) << std::endl;
	std::cout << "max(a, b) = " << ::max(a, b) << std::endl;

	std::string	c = "chaine1";
	std::string	d = "chaine2";

	::swap(c, d);
	std::cout << "c = " << c << ", d = " << d << std::endl;
	std::cout << "min(c, d) = " << ::min(c, d) << std::endl;
	std::cout << "max(c, d) = " << ::max(c, d) << std::endl;

	// Same value, different addresses: shows which one comes back
	int const	x = 42;
	int const	y = 42;

	if (&::min(x, y) == &y)
		std::cout << "equal, min returns the second" << std::endl;
	else
		std::cout << "equal, min returns the first" << std::endl;
	if (&::max(x, y) == &y)
		std::cout << "equal, max returns the second" << std::endl;
	else
		std::cout << "equal, max returns the first" << std::endl;
	return (0);
}
