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

#include "Array.hpp"
#include <iostream>
#include <string>

// Receives a const Array, so it uses the const version of operator[]
template <typename T>
static void	print(std::string const& name, Array<T> const& array)
{
	std::cout << name << " (size " << array.size() << "):";
	for (unsigned int i = 0; i < array.size(); i++)
		std::cout << " [" << array[i] << "]";
	std::cout << std::endl;
}

static void	tryIndex(Array<int> const& array, int index)
{
	std::cout << "index " << index << ": ";
	try
	{
		std::cout << array[index] << std::endl;
	}
	catch (std::exception const& e)
	{
		std::cout << "exception: " << e.what() << std::endl;
	}
}

static void	testConstructors(void)
{
	std::cout << "--- 1. Constructors ---" << std::endl;

	Array<int>	empty;
	Array<int>	numbers(3);

	print("empty  ", empty);
	print("numbers", numbers);
	std::cout << "(expected: size 0, then three zeros)" << std::endl;
}

static void	testReadAndWrite(void)
{
	std::cout << std::endl;
	std::cout << "--- 2. Write and read with [] ---" << std::endl;

	Array<int>			numbers(3);
	Array<std::string>	words(2);

	numbers[0] = 10;
	numbers[1] = 20;
	numbers[2] = 30;
	words[0] = "don't";
	words[1] = "panic";
	print("numbers", numbers);
	print("words  ", words);
	std::cout << "(expected: 10 20 30, then don't panic)" << std::endl;
}

static void	testCopyConstructor(void)
{
	std::cout << std::endl;
	std::cout << "--- 3. Copy constructor is a deep copy ---" << std::endl;

	Array<int>	original(2);
	Array<int>	copy(original);

	copy[0] = 42;
	print("original", original);
	print("copy    ", copy);
	std::cout << "(expected: only copy has the 42)" << std::endl;
}

static void	testAssignment(void)
{
	std::cout << std::endl;
	std::cout << "--- 4. operator= is a deep copy ---" << std::endl;

	Array<int>	original(2);
	Array<int>	other(5);

	other = original;
	original[0] = 42;
	print("original", original);
	print("other   ", other);
	std::cout << "(expected: other now has size 2, and no 42)" << std::endl;
}

static void	testOutOfBounds(void)
{
	std::cout << std::endl;
	std::cout << "--- 5. Index out of bounds ---" << std::endl;

	Array<int>	numbers(3);

	tryIndex(numbers, 2);
	tryIndex(numbers, 3);
	tryIndex(numbers, -2);
	std::cout << "(expected: 0, then two exceptions)" << std::endl;
}

static void	testConstArray(void)
{
	std::cout << std::endl;
	std::cout << "--- 6. Const Array: read only ---" << std::endl;

	Array<int> const	fixed(2);

	std::cout << "fixed[0] = " << fixed[0] << " (expected: 0)" << std::endl;
	// Must NOT compile. Uncomment to see the error:
	// fixed[0] = 42;
}

int	main(void)
{
	testConstructors();
	testReadAndWrite();
	testCopyConstructor();
	testAssignment();
	testOutOfBounds();
	testConstArray();
	return (0);
}
