/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   MutantStack.tpp                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:01:37 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/22 20:55:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "MutantStack.hpp"
#include <algorithm>
#include <stack>

template <typename T>
MutantStack<T>::MutantStack(void) :
	std::stack<T>()
{}

template <typename T>
MutantStack<T>::MutantStack(MutantStack<T> const &other)
{

}

template <typename T>
MutantStack<T>	&MutantStack<T>::operator=(MutantStack<T> const &other)
{

}

template <typename T>
MutantStack<T>::~MutantStack(void)
{
	
}