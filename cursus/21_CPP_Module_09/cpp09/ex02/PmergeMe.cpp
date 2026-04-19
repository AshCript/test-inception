/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:10:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/19 09:07:59 by as-rakot         ###   ########.fr       */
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

std::vector<int>	PmergeMe::sortVector(std::vector<int> &container)
{
	bool	has_leftover(false);
	int		leftover_value(0);
	size_t	i(0);


	if (container.size() <= 1)
		return (container);
	if (container.size() % 2 != 0)
		has_leftover = true;
	if (has_leftover)
	{
		leftover_value = container.back();
		container.pop_back();
	}
	std::vector<std::pair<int, int> > pairs;
	while (i < container.size())
	{
		if (container[i] < container[i + 1])
			pairs.push_back(std::make_pair(container[i + 1], container[i]));
		else
			pairs.push_back(std::make_pair(container[i], container[i + 1]));
		i += 2;
	}
	sortPairs(pairs, pairs.begin(), --pairs.end());

	std::vector<int>	main_chain;
	std::vector<int>	pend_chain;

	main_chain.push_back(pairs[0].second);
	i = 0;
	while (i < pairs.size())
	{
		main_chain.push_back(pairs[i].first);
		pend_chain.push_back(pairs[i].second);
		i++;
	}
	pend_chain.erase(pend_chain.begin());
	// 5. Insertion des éléments de pend_chain via Jacobsthal
    // generateJacobsthalSequence pour choisir l'ordre
    // et std::lower_bound pour trouver la place exacte.
	
	std::vector<int>	jacobsthal_seq(this->generateJacobsthalSequence(pend_chain.size()));
	size_t				last_insert_index(0);
	size_t				current_jacobsthal_value;
	size_t				current_position;
	size_t				j;
	
	// this->printContainer(jacobsthal_seq);

	i = 0;
	while (i < jacobsthal_seq.size())
	{
		current_jacobsthal_value = jacobsthal_seq[i];
		if (current_jacobsthal_value > pend_chain.size())
			current_position = pend_chain.size();
		else
			current_position = current_jacobsthal_value;
		j = current_position;
		while (j > last_insert_index)
		{
			std::vector<int>::iterator	it = std::lower_bound(main_chain.begin(), main_chain.end(), pend_chain[j - 1]);
			main_chain.insert(it, pend_chain[j - 1]);
			j--;
		}
		last_insert_index = current_position;
		i++;
	}
	if (has_leftover)
	{
		std::vector<int>::iterator	it = std::lower_bound(main_chain.begin(), main_chain.end(), leftover_value);
		main_chain.insert(it, leftover_value);
	}
	return (main_chain);
}

std::list<int>	PmergeMe::sortList(std::list<int> &container)
{
	(void) container;
	std::list<int> xxx;
	return (xxx);
}

void	PmergeMe::processMergeInsertVector(void)
{
	if (this->_vector.size() <= 1)
		return ;
	this->_vector = this->sortVector(this->_vector);
}

void	PmergeMe::processMergeInsertList(void)
{
	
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