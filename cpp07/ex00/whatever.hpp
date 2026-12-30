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

// A template is a recipe: the compiler writes swap<int>, swap<std::string>...
// when it sees a call. That is why the code lives in the header.

// T& : we need the original variables, a copy would swap nothing.
template <typename T>
void	swap(T& a, T& b)
{
	T	tmp = a;

	a = b;
	b = tmp;
}

// T const& : we only read, and we avoid copying big objects.
// If a == b, "a < b" is false, so the second one is returned (subject rule).
template <typename T>
T const&	min(T const& a, T const& b)
{
	if (a < b)
		return (a);
	return (b);
}

// Same idea: if a == b, "a > b" is false, so the second one is returned.
template <typename T>
T const&	max(T const& a, T const& b)
{
	if (a > b)
		return (a);
	return (b);
}

#endif
