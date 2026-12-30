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

#include "MutantStack.hpp"
#include <iostream>
#include <list>

// The main given in the subject
static void	testMutantStack(void)
{
	std::cout << "--- 1. MutantStack (subject main) ---" << std::endl;

	MutantStack<int>	mstack;

	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);

	MutantStack<int>::iterator	it = mstack.begin();
	MutantStack<int>::iterator	ite = mstack.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}

	std::stack<int>	s(mstack);
}

// Same steps with a std::list: the output must be the same
static void	testList(void)
{
	std::cout << std::endl;
	std::cout << "--- 2. std::list (same output as 1) ---" << std::endl;

	std::list<int>	list;

	list.push_back(5);
	list.push_back(17);
	std::cout << list.back() << std::endl;
	list.pop_back();
	std::cout << list.size() << std::endl;
	list.push_back(3);
	list.push_back(5);
	list.push_back(737);
	list.push_back(0);

	std::list<int>::iterator	it = list.begin();
	std::list<int>::iterator	ite = list.end();

	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
}

static void	testCopy(void)
{
	std::cout << std::endl;
	std::cout << "--- 3. Copy and const ---" << std::endl;

	MutantStack<int>	original;

	original.push(1);
	original.push(2);

	MutantStack<int> const	copy(original);
	MutantStack<int>		assigned;

	assigned = original;
	original.push(3);

	std::cout << "copy:";
	for (MutantStack<int>::const_iterator it = copy.begin(); it != copy.end(); ++it)
		std::cout << " " << *it;
	std::cout << " (expected: 1 2)" << std::endl;
	std::cout << "assigned size: " << assigned.size() << " (expected: 2)" << std::endl;
}

int	main(void)
{
	testMutantStack();
	testList();
	testCopy();
	return (0);
}
