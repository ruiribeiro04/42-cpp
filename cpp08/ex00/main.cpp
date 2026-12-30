/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:00:00 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/30 12:00:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "easyfind.hpp"
#include <iostream>
#include <list>
#include <vector>

static void	testVector(void)
{
	std::cout << "--- 1. vector ---" << std::endl;

	std::vector<int>	numbers;

	numbers.push_back(10);
	numbers.push_back(20);
	numbers.push_back(30);

	std::vector<int>::iterator	it = easyfind(numbers, 20);

	if (it != numbers.end())
		std::cout << "found " << *it << " (expected: found 20)" << std::endl;

	it = easyfind(numbers, 99);
	if (it == numbers.end())
		std::cout << "99 not found (expected: not found)" << std::endl;
}

// The same function works with another container, that is why it is a template
static void	testList(void)
{
	std::cout << std::endl;
	std::cout << "--- 2. list: first occurrence ---" << std::endl;

	std::list<int>	numbers;

	numbers.push_back(1);
	numbers.push_back(7);
	numbers.push_back(3);
	numbers.push_back(7);

	std::list<int>::iterator	it = easyfind(numbers, 7);

	if (it != numbers.end())
	{
		*it = 42;
		std::cout << "replaced the first 7:";
		for (it = numbers.begin(); it != numbers.end(); ++it)
			std::cout << " " << *it;
		std::cout << " (expected: 1 42 3 7)" << std::endl;
	}
}

static void	testConst(void)
{
	std::cout << std::endl;
	std::cout << "--- 3. const vector ---" << std::endl;

	std::vector<int> const				fixed(3, 5);
	std::vector<int>::const_iterator	it = easyfind(fixed, 5);

	if (it != fixed.end())
		std::cout << "found " << *it << " (expected: found 5)" << std::endl;
}

int	main(void)
{
	testVector();
	testList();
	testConst();
	return (0);
}
