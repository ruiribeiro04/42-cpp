/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/11 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 08:59:54 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Serializer.hpp"
#include <iostream>

int	main(void)
{
	Data		data;
	uintptr_t	raw;
	Data*		back;

	data.id = 42;
	data.name = "Marvin";
	data.grade = 4.2;

	raw = Serializer::serialize(&data);
	back = Serializer::deserialize(raw);

	std::cout << "original:     " << &data << std::endl;
	std::cout << "serialized:   " << raw << " (0x" << std::hex << raw << std::dec << ")" << std::endl;
	std::cout << "deserialized: " << back << std::endl;

	if (back != &data)
	{
		std::cout << "KO: the pointers are different" << std::endl;
		return (1);
	}
	std::cout << "OK: same pointer" << std::endl;

	std::cout << "read:  " << back->id << ", " << back->name << ", " << back->grade << std::endl;
	back->name = "Zaphod";
	std::cout << "write: data.name is now " << data.name << std::endl;
	return (0);
}
