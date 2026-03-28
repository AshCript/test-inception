/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:01:37 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/28 17:31:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <algorithm>
#include <stack>

template <typename T, typename C>
MutantStack<T, C>::MutantStack(void) :
	std::stack<T, C>()
{}

template <typename T, typename C>
MutantStack<T, C>::MutantStack(MutantStack<T, C> const &other) :
	std::stack<T, C>(other)
{}

template <typename T, typename C>
MutantStack<T, C>	&MutantStack<T, C>::operator=(MutantStack<T, C> const &other)
{
	if (this != &other)
		std::stack<T, C>::operator=(other);
	return (*this);
}

template <typename T, typename C>
MutantStack<T, C>::~MutantStack(void)
{}

template <typename T, typename C>
typename MutantStack<T, C>::iterator	MutantStack<T, C>::begin(void)
{
	return ((*this).c.begin());
}

template <typename T, typename C>
typename MutantStack<T, C>::iterator	MutantStack<T, C>::end(void)
{
	return ((*this).c.end());
}

template <typename T, typename C>
typename MutantStack<T, C>::const_iterator	MutantStack<T, C>::begin(void) const
{
	return ((*this).c.begin());
}

template <typename T, typename C>
typename MutantStack<T, C>::const_iterator	MutantStack<T, C>::end(void) const
{
	return ((*this).c.end());
}

template <typename T, typename C>
typename MutantStack<T, C>::reverse_iterator	MutantStack<T, C>::rbegin(void)
{
	return ((*this).c.rbegin());
}

template <typename T, typename C>
typename MutantStack<T, C>::reverse_iterator	MutantStack<T, C>::rend(void)
{
	return ((*this).c.rend());
}

template <typename T, typename C>
typename MutantStack<T, C>::const_reverse_iterator	MutantStack<T, C>::rbegin(void) const
{
	return ((*this).c.rbegin());
}

template <typename T, typename C>
typename MutantStack<T, C>::const_reverse_iterator	MutantStack<T, C>::rend(void) const
{
	return ((*this).c.rend());
}