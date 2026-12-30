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

// Only reads: receives T const&
template <typename T>
static void	print(T const& x)
{
	std::cout << "[" << x << "] ";
}

// Modifies: receives T&
template <typename T>
static void	twice(T& x)
{
	x += x;
}

// A normal function works too, it does not have to be a template
static void	shout(std::string& s)
{
	s += "!";
}

int	main(void)
{
	int			numbers[] = {1, 2, 3};
	int const	fixed[] = {10, 20, 30};
	std::string	words[] = {"don't", "panic"};

	std::cout << "--- 1. Normal array + function that reads ---" << std::endl;
	iter(numbers, 3, print<int>);
	std::cout << "(expected: 1 2 3)" << std::endl;

	std::cout << std::endl;
	std::cout << "--- 2. Normal array + function that modifies ---" << std::endl;
	iter(numbers, 3, twice<int>);
	iter(numbers, 3, print<int>);
	std::cout << "(expected: 2 4 6)" << std::endl;

	std::cout << std::endl;
	std::cout << "--- 3. Const array + function that reads ---" << std::endl;
	iter(fixed, 3, print<int>);
	std::cout << "(expected: 10 20 30)" << std::endl;

	std::cout << std::endl;
	std::cout << "--- 4. Const array + function that modifies ---" << std::endl;
	// Must NOT compile. Uncomment to see the error:
	// iter(fixed, 3, twice<int>);
	std::cout << "(does not compile, see the comment in main.cpp)" << std::endl;

	std::cout << std::endl;
	std::cout << "--- 5. Another type + normal function ---" << std::endl;
	iter(words, 2, shout);
	iter(words, 2, print<std::string>);
	std::cout << "(expected: don't! panic!)" << std::endl;

	std::cout << std::endl;
	std::cout << "--- 6. Length 0: the function is never called ---" << std::endl;
	iter(numbers, 0, print<int>);
	std::cout << "(expected: nothing)" << std::endl;
	return (0);
}
