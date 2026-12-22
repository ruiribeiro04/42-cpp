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

template <typename T>
static void	print(std::string const& label, Array<T> const& array)
{
	std::cout << label << " (size " << array.size() << "):";
	for (unsigned int i = 0; i < array.size(); i++)
		std::cout << " [" << array[i] << "]";
	std::cout << std::endl;
}

static void	tryRead(Array<int> const& array, int index)
{
	try
	{
		std::cout << "index " << index << ": ";
		std::cout << array[index] << std::endl;
	}
	catch (std::exception const& e)
	{
		std::cout << e.what() << std::endl;
	}
}

int	main(void)
{
	Array<int>	empty;
	Array<int>	numbers(4);

	print("empty", empty);
	print("numbers, by default", numbers);
	for (unsigned int i = 0; i < numbers.size(); i++)
		numbers[i] = i * 10;
	print("numbers, filled", numbers);

	std::cout << std::endl;
	std::cout << "-- deep copy" << std::endl;
	Array<int>	copy(numbers);
	Array<int>	assigned(1);

	assigned = numbers;
	copy[0] = 42;
	assigned[1] = 42;
	numbers[2] = 42;
	print("numbers", numbers);
	print("copy", copy);
	print("assigned", assigned);

	std::cout << std::endl;
	std::cout << "-- complex type" << std::endl;
	Array<std::string>	words(3);

	words[0] = "so long";
	words[2] = "thanks for all the fish";
	print("words", words);

	std::cout << std::endl;
	std::cout << "-- bounds" << std::endl;
	tryRead(numbers, 3);
	tryRead(numbers, 4);
	tryRead(numbers, -2);
	tryRead(empty, 0);
	return (0);
}
