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

// Two versions of the same function, chosen by what "function" receives:
//   T&       -> it wants to modify the elements
//   T const& -> it only wants to read them

// 1. Modify: the array cannot be const.
template <typename T>
void	iter(T* array, std::size_t const length, void (*function)(T&))
{
	for (std::size_t i = 0; i < length; i++)
		function(array[i]);
}

// 2. Read only: works with const arrays, and also with normal ones
// (we can always promise not to modify something).
template <typename T>
void	iter(T const* array, std::size_t const length, void (*function)(T const&))
{
	for (std::size_t i = 0; i < length; i++)
		function(array[i]);
}

#endif
