/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   easyfind.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/30 12:00:00 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/30 12:00:00 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef EASYFIND_HPP
# define EASYFIND_HPP

# include <algorithm>

// Returns an iterator to the first "value" in the container.
// If it is not there, returns end(), like the standard containers do.
// "typename" tells the compiler that T::iterator is a type.
template <typename T>
typename T::iterator	easyfind(T& container, int value)
{
	return (std::find(container.begin(), container.end(), value));
}

// Same thing for const containers, which only give a const_iterator
template <typename T>
typename T::const_iterator	easyfind(T const& container, int value)
{
	return (std::find(container.begin(), container.end(), value));
}

#endif
