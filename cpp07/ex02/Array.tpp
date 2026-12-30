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

// new T[n]   -> ints start with garbage
// new T[n]() -> ints start at 0
template <typename T>
Array<T>::Array(unsigned int n) : _elements(new T[n]()), _size(n)
{
}

// Starts empty and lets operator= do the copy.
// NULL matters: operator= deletes the old array, and delete [] NULL is safe.
template <typename T>
Array<T>::Array(Array const& src) : _elements(NULL), _size(0)
{
	*this = src;
}

// Deep copy: each Array has its own memory.
// Copying only the pointer would share it, and it would be deleted twice.
template <typename T>
Array<T>&	Array<T>::operator=(Array const& rhs)
{
	if (this != &rhs)
	{
		// new comes first: if it fails, the old array is still intact
		T*	newElements = new T[rhs._size]();

		delete [] this->_elements;
		this->_elements = newElements;
		this->_size = rhs._size;
		for (unsigned int i = 0; i < this->_size; i++)
			this->_elements[i] = rhs._elements[i];
	}
	return (*this);
}

template <typename T>
Array<T>::~Array(void)
{
	delete [] this->_elements;
}

// index is unsigned, so -2 becomes a huge number and is also caught here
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
