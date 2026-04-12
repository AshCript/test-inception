/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:10:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/12 14:22:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>


#include <iostream>

PmergeMe::PmergeMe(void) :
	_vector(),
	_list()
{

}

PmergeMe::PmergeMe(PmergeMe const &other)
{
	*this = other;
}

// TO EDIT...
PmergeMe	&PmergeMe::operator=(PmergeMe const &other)
{
	static_cast<void>(other);
	return (*this);
}

PmergeMe::~PmergeMe(void)
{

}

void	PmergeMe::initContainers(char *argv[])
{
	while (*argv)
	{
		this->_vector.push_back(std::atoi(*argv));
		this->_list.push_back(std::atoi(*argv));
		argv++;
	}
}

// void	PmergeMe::processVector(char const *argv[])
// {
	
// }

// void	PmergeMe::processVector(char const *argv[])
// {
	
// }