/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   whatever.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 07:39:16 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef WHATEVER_HPP
# define WHATEVER_HPP

template <typename T>
void	swap(T& a, T& b)
{
	T	tmp = a;

	a = b;
	b = tmp;
}

// Equal values return the second argument
template <typename T>
T const&	min(T const& a, T const& b)
{
	if (a < b)
		return (a);
	return (b);
}

template <typename T>
T const&	max(T const& a, T const& b)
{
	if (a > b)
		return (a);
	return (b);
}

#endif
