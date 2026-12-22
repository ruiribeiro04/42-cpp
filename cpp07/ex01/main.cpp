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

#include "iter.hpp"
#include <iostream>
#include <string>

template <typename T>
void	print(T const& x)
{
	std::cout << x << " ";
}

template <typename T>
void	twice(T& x)
{
	x += x;
}

static void	shout(std::string& s)
{
	s += "!";
}

int	main(void)
{
	int			numbers[] = {1, 2, 3, 4, 5};
	int const	fixed[] = {10, 20, 30};
	std::string	words[] = {"don't", "panic"};

	std::cout << "int[], read:        ";
	iter(numbers, 5, print<int>);
	std::cout << std::endl;
	std::cout << "int[], doubled:     ";
	iter(numbers, 5, twice<int>);
	iter(numbers, 5, print<int>);
	std::cout << std::endl;
	std::cout << "const int[], read:  ";
	iter(fixed, 3, print<int>);
	std::cout << std::endl;
	std::cout << "string[], modified: ";
	iter(words, 2, shout);
	iter(words, 2, print<std::string>);
	std::cout << std::endl;
	std::cout << "length 0:           ";
	iter(numbers, 0, print<int>);
	std::cout << "(nothing)" << std::endl;
	return (0);
}
