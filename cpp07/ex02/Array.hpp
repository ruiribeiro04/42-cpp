/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 07:39:16 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ARRAY_HPP
# define ARRAY_HPP

// NULL, and also rand/srand used by the main given in the subject
# include <cstdlib>
# include <exception>

template <typename T>
class Array
{
	private:
		T*				_elements;
		unsigned int	_size;

	public:
		Array(void);
		Array(unsigned int n);
		Array(Array const& src);
		Array&	operator=(Array const& rhs);
		~Array(void);

		// Normal array: returns T&, so array[0] = 42 works
		T&			operator[](unsigned int index);
		// Const array: returns T const&, so we can only read
		T const&	operator[](unsigned int index) const;

		unsigned int	size(void) const;

		class OutOfBoundsException : public std::exception
		{
			public:
				virtual const char*	what(void) const throw();
		};
};

// The compiler needs the template code wherever Array is used, so the .tpp is
// included here and not compiled alone like a .cpp.
# include "Array.tpp"

#endif
