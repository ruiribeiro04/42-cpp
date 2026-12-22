/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ruiferna <ruiferna@student.42porto.com>    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/12/22 07:39:16 by ruiferna          #+#    #+#             */
/*   Updated: 2026/12/22 07:39:16 by ruiferna         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

template <typename T>
Array<T>::Array(void) : _elements(NULL), _size(0)
{
}

// Without the () the ints would start with garbage instead of 0
template <typename T>
Array<T>::Array(unsigned int n) : _elements(new T[n]()), _size(n)
{
}

// Starts empty so operator= has a valid pointer to delete
template <typename T>
Array<T>::Array(Array const& src) : _elements(NULL), _size(0)
{
	*this = src;
}

template <typename T>
Array<T>&	Array<T>::operator=(Array const& rhs)
{
	if (this != &rhs)
	{
		T*	copy = new T[rhs._size]();

		// If copying an element throws, free the new array before leaving
		try
		{
			for (unsigned int i = 0; i < rhs._size; i++)
				copy[i] = rhs._elements[i];
		}
		catch (...)
		{
			delete [] copy;
			throw ;
		}
		delete [] this->_elements;
		this->_elements = copy;
		this->_size = rhs._size;
	}
	return (*this);
}

template <typename T>
Array<T>::~Array(void)
{
	delete [] this->_elements;
}

template <typename T>
T&	Array<T>::operator[](unsigned int index)
{
	if (index >= this->_size)
		throw (OutOfBoundsException());
	return (this->_elements[index]);
}

template <typename T>
T const&	Array<T>::operator[](unsigned int index) const
{
	if (index >= this->_size)
		throw (OutOfBoundsException());
	return (this->_elements[index]);
}

template <typename T>
unsigned int	Array<T>::size(void) const
{
	return (this->_size);
}

template <typename T>
const char*	Array<T>::OutOfBoundsException::what(void) const throw()
{
	return ("Array: index out of bounds");
}
