/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Array.tpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/09 12:21:28 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/09 16:10:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Array.hpp"
#include <exception>
#include <stdexcept>

template <typename T>
Array<T>::Array(void) :
	_array(NULL), _n(0)
{}

template <typename T>
Array<T>::Array(unsigned int size) :
	_array(new T[size]()), _n(size)
{}

template <typename T>
Array<T>::Array(Array const &other) :
	_array(NULL), _n(0)
{
	*this = other;
}

template <typename T>
Array<T>	&Array<T>::operator=(Array const &other)
{
	unsigned int	i;

	i = 0;
	if (this != &other)
	{
		delete [] _array;
		(*this)._n = other.size();
		if ((*this)._n)
		{
			(*this)._array = new T[(*this)._n];
			while (i < (*this)._n)
			{
				(*this)._array[i] = other.getArrayValue(i);
				i++;
			}
		}
		else
		{
			(*this)._array = NULL;
		}
	}
	return (*this);
}

template <typename T>
Array<T>::~Array(void)
{
	delete [] _array;
}

template <typename T>
T	&Array<T>::operator[](unsigned int index)
{
	if (index >= (*this)._n)
	{
		throw std::out_of_range("Index out of bounds");
	}
	return ((*this)._array[index]);
}

template <typename T>
T const	&Array<T>::operator[](unsigned int index) const
{
	if (index >= (*this)._n)
	{
		throw std::out_of_range("Index out of bounds");
	}
	return ((*this)._array[index]);
}

template <typename T>
unsigned int	Array<T>::size() const
{
	return ((*this)._n);
}

template <typename T>
T	Array<T>::getArrayValue(unsigned int index) const
{
	if (index >= (*this)._n)
	{
		throw std::out_of_range("Index out of bounds.");
	}
	return ((*this)._array[index]);
}
