/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   iter.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 07:39:16 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ITER_HPP
# define ITER_HPP

# include <cstddef>

// Calls function on each element; T deduces const for const arrays.
template <typename T, typename F>
void	iter(T* array, std::size_t const length, F function)
{
	for (std::size_t i = 0; i < length; i++)
		function(array[i]);
}

// Lets iter(tab, 5, print) deduce print from the element type.
template <typename T>
void	iter(T* array, std::size_t const length, void (*function)(T const&))
{
	for (std::size_t i = 0; i < length; i++)
		function(array[i]);
}

#endif
