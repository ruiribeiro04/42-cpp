/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.hpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:00:00 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/30 12:00:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef MUTANTSTACK_HPP
# define MUTANTSTACK_HPP

# include <stack>

// std::stack keeps its elements inside another container (a deque by default),
// called "c". c is protected, so a class that inherits from stack can use it.
// We just give access to the iterators of c.
template <typename T>
class MutantStack : public std::stack<T>
{
	public:
		typedef typename std::stack<T>::container_type::iterator		iterator;
		typedef typename std::stack<T>::container_type::const_iterator	const_iterator;

		MutantStack(void) : std::stack<T>()
		{
		}

		MutantStack(MutantStack const& src) : std::stack<T>(src)
		{
		}

		MutantStack&	operator=(MutantStack const& rhs)
		{
			if (this != &rhs)
				std::stack<T>::operator=(rhs);
			return (*this);
		}

		~MutantStack(void)
		{
		}

		iterator	begin(void)
		{
			return (this->c.begin());
		}

		iterator	end(void)
		{
			return (this->c.end());
		}

		const_iterator	begin(void) const
		{
			return (this->c.begin());
		}

		const_iterator	end(void) const
		{
			return (this->c.end());
		}
};

#endif
