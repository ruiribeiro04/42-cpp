/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:00:00 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/30 12:00:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SPAN_HPP
# define SPAN_HPP

# include <exception>
# include <iterator>
# include <vector>

class Span
{
	private:
		unsigned int		_maxSize;
		std::vector<int>	_numbers;

	public:
		Span(void);
		Span(unsigned int n);
		Span(Span const& src);
		Span&	operator=(Span const& rhs);
		~Span(void);

		void			addNumber(int number);
		unsigned int	shortestSpan(void) const;
		unsigned int	longestSpan(void) const;

		// Adds a whole range at once. It is a template, so it works with
		// iterators of any container, and it must stay in the header.
		template <typename Iterator>
		void	addNumbers(Iterator first, Iterator last)
		{
			// distance = how many elements are in the range
			unsigned long	count = std::distance(first, last);

			// check before inserting: if it does not fit, nothing is added
			if (count > this->_maxSize - this->_numbers.size())
				throw (FullException());
			this->_numbers.insert(this->_numbers.end(), first, last);
		}

		class FullException : public std::exception
		{
			public:
				virtual const char*	what(void) const throw();
		};

		class NoSpanException : public std::exception
		{
			public:
				virtual const char*	what(void) const throw();
		};
};

#endif
