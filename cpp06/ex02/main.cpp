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

#include "functions.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <cstdlib>
#include <ctime>
#include <iostream>
#include <string>

static void	show(std::string const& label, Base& object)
{
	std::cout << label << std::endl;
	std::cout << "  pointer:   ";
	identify(&object);
	std::cout << "  reference: ";
	identify(object);
}

int	main(void)
{
	A		a;
	B		b;
	C		c;
	Base	base;
	Base*	null = NULL;

	std::srand(std::time(NULL));

	show("Known A", a);
	show("Known B", b);
	show("Known C", c);
	show("Plain Base", base);
	std::cout << "NULL pointer" << std::endl;
	std::cout << "  pointer:   ";
	identify(null);

	for (int i = 0; i < 5; i++)
	{
		Base*	random = generate();

		show("Random", *random);
		delete random;
	}
	return (0);
}
