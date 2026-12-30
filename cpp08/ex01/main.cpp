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

#include "Span.hpp"
#include <climits>
#include <cstdlib>
#include <ctime>
#include <iostream>

// The main given in the subject
static void	testSubject(void)
{
	std::cout << "--- 1. Subject main (expected: 2 and 14) ---" << std::endl;

	Span	sp = Span(5);

	sp.addNumber(6);
	sp.addNumber(3);
	sp.addNumber(17);
	sp.addNumber(9);
	sp.addNumber(11);
	std::cout << sp.shortestSpan() << std::endl;
	std::cout << sp.longestSpan() << std::endl;
}

static void	testExceptions(void)
{
	std::cout << std::endl;
	std::cout << "--- 2. Exceptions ---" << std::endl;

	Span	sp(1);

	try
	{
		sp.shortestSpan();
	}
	catch (std::exception const& e)
	{
		std::cout << "empty: " << e.what() << std::endl;
	}
	sp.addNumber(1);
	try
	{
		sp.longestSpan();
	}
	catch (std::exception const& e)
	{
		std::cout << "one number: " << e.what() << std::endl;
	}
	try
	{
		sp.addNumber(2);
	}
	catch (std::exception const& e)
	{
		std::cout << "full: " << e.what() << std::endl;
	}
}

static void	testRange(void)
{
	std::cout << std::endl;
	std::cout << "--- 3. 20000 numbers in one call ---" << std::endl;

	std::vector<int>	numbers;

	// 0, 10, 20, ... so we know the answers in advance
	for (int i = 0; i < 20000; i++)
		numbers.push_back(i * 10);

	Span	sp(20000);

	sp.addNumbers(numbers.begin(), numbers.end());
	std::cout << "shortest: " << sp.shortestSpan() << " (expected: 10)" << std::endl;
	std::cout << "longest: " << sp.longestSpan() << " (expected: 199990)" << std::endl;
	try
	{
		sp.addNumbers(numbers.begin(), numbers.end());
	}
	catch (std::exception const& e)
	{
		std::cout << "again: " << e.what() << std::endl;
	}
}

static void	testRandom(void)
{
	std::cout << std::endl;
	std::cout << "--- 4. 100000 random numbers ---" << std::endl;

	Span	sp(100000);

	std::srand(std::time(NULL));
	for (int i = 0; i < 100000; i++)
		sp.addNumber(std::rand());
	std::cout << "shortest: " << sp.shortestSpan() << std::endl;
	std::cout << "longest: " << sp.longestSpan() << std::endl;
}

static void	testLimits(void)
{
	std::cout << std::endl;
	std::cout << "--- 5. Smallest and biggest int ---" << std::endl;

	Span	sp(2);

	sp.addNumber(INT_MIN);
	sp.addNumber(INT_MAX);
	std::cout << "longest: " << sp.longestSpan()
		<< " (expected: 4294967295)" << std::endl;
}

int	main(void)
{
	testSubject();
	testExceptions();
	testRange();
	testRandom();
	testLimits();
	return (0);
}
