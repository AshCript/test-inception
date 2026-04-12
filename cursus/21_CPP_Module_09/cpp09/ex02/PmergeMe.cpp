/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:10:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/12 15:20:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <cstdlib>
#include <iterator>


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

void	PmergeMe::processVector(void)
{
	
}

void	PmergeMe::processList(void)
{
	
}

// void	PmergeMe::processVector(char const *argv[])
// {
	
// }

void	PmergeMe::initContainers(char *argv[])
{
	while (*argv)
	{
		std::vector<int>::const_iterator	it(this->_vector.begin());
		bool								is_duplicate(false);

		while (it != this->_vector.end())
		{
			if (*it == std::atoi(*argv))
			{
				// std::cout << "Duplicated : " << *it << std::endl;
				is_duplicate = true;
				break ;
			}
			it++;
		}
		if (!is_duplicate)
		{
			this->_vector.push_back(std::atoi(*argv));
			this->_list.push_back(std::atoi(*argv));
		}
		argv++;
	}
	// std::vector<int>::const_iterator	it(this->_vector.begin());
	// while (it != this->_vector.end())
	// 	std::cout << *it++ << std::endl;
}

void	PmergeMe::process(void)
{
	this->processVector();
	this->processList();
}