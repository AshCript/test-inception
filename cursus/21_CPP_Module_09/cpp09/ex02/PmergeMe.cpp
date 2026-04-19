/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:10:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/19 15:24:30 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <cstdlib>
#include <iterator>

PmergeMe::PmergeMe(void) :
	_vector(),
	_list()
{

}

PmergeMe::PmergeMe(PmergeMe const &other)
{
	*this = other;
}

PmergeMe	&PmergeMe::operator=(PmergeMe const &other)
{
	if (this != &other)
	{
		this->_vector = other._vector;
		this->_list = other._list;
	}
	return (*this);
}

PmergeMe::~PmergeMe(void)
{

}

std::vector<int>	PmergeMe::generateJacobsthalSequence(int n)
{
	std::vector<int> jacobsthal_seq;

	if (n <= 0)
		return (jacobsthal_seq);
	jacobsthal_seq.push_back(1);
	jacobsthal_seq.push_back(3);
	while (jacobsthal_seq.back() < n)
	{
		int	jacobsthal_n_1 = jacobsthal_seq[jacobsthal_seq.size() - 1];
		int	jacobsthal_n_2 = jacobsthal_seq[jacobsthal_seq.size() - 2];
		jacobsthal_seq.push_back(jacobsthal_n_1 + 2 * jacobsthal_n_2);
	}
	return (jacobsthal_seq);
}

void	PmergeMe::processMergeInsertVector(void)
{
	if (this->_vector.size() <= 1)
		return ;
	std::vector<std::pair<int, int> > pairs;
	this->_vector = this->sortContainer(this->_vector, pairs);
}

void	PmergeMe::processMergeInsertList(void)
{
	if (this->_list.size() <= 1)
		return ;
	std::list<std::pair<int, int> > pairs;
	this->_list = this->sortContainer(this->_list, pairs);
}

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
}

void	PmergeMe::process(void)
{
	clock_t	start_time_vector;
	clock_t	end_time_vector;
	clock_t	start_time_list;
	clock_t	end_time_list;
	double	total_time_vector;
	double	total_time_list;

	std::cout << "Before :" << std::endl;
	this->printContainer(this->_vector);

	start_time_vector = clock();
	this->processMergeInsertVector();
	end_time_vector = clock();

	start_time_list = clock();
	this->processMergeInsertList();
	end_time_list = clock();

	std::cout << "After :" << std::endl;
	this->printContainer(this->_vector);

	total_time_vector = static_cast<double>(end_time_vector - start_time_vector) / CLOCKS_PER_SEC * 1000000;
	total_time_list = static_cast<double>(end_time_list - start_time_list) / CLOCKS_PER_SEC * 1000000;
	std::cout
			<< "Time to process a range of "
			<< this->_vector.size()
			<< " elements with std::vector : "
			<< total_time_vector
			<< " us"
			<< std::endl;
	std::cout
			<< "Time to process a range of "
			<< this->_list.size()
			<< " elements with std::list : "
			<< total_time_list
			<< " us"
			<< std::endl;
}