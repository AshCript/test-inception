/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:01:37 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/25 19:01:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <algorithm>
#include <stack>
#include <list>

template <typename T>
MutantStack<T>::MutantStack(void) :
	std::stack<T>()
{}

template <typename T>
MutantStack<T>::MutantStack(MutantStack<T> const &other) :
	std::stack<T>(other)
{

}

template <typename T>
MutantStack<T>	&MutantStack<T>::operator=(MutantStack<T> const &other)
{
	if (this != &other)
	{
		MutantStack<T> tmp = other;
		std::swap((*this).c, other.c);
	}
	return (*this);
}

template <typename T>
MutantStack<T>::~MutantStack(void)
{
	
}

template <typename T>
MutantStack<T>::iterator	MutantStack<T>::begin(void)
{
	return ((*this).c.begin());
}

template <typename T>
MutantStack<T>::iterator	MutantStack<T>::end(void)
{
	return ((*this).c.end());
}

template <typename T>
MutantStack<T>::const_iterator	MutantStack<T>::cbegin(void) const
{
	return ((*this).c.cbegin());
}

template <typename T>
MutantStack<T>::const_iterator	MutantStack<T>::cend(void) const
{
	return ((*this).c.cend());
}