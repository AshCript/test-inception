/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 14:10:23 by as-rakot          #+#    #+#             */
/*   Updated: 2026/05/03 12:11:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PmergeMe.hpp"
#include <iostream>
#include <vector>
#include <list>
#include <cstdlib>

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

/**
 * START : MERGE-INSERT ALGORITHM FOR VECTOR CONTAINER.
 */
void	PmergeMe::processMergeInsertVector(void)
{
	if (this->_vector.size() <= 1)
		return ;
	std::vector<std::pair<int, int> > pairs;
	this->_vector = this->sortContainerVector(this->_vector, pairs);
}

vector	PmergeMe::sortContainerVector(vector &container, pair_vector &pairs)
{
	bool				has_leftover(false);
	int					leftover_value(0);
	vector::iterator	it;

	if (container.size() <= 1)
		return (container);
	if (container.size() % 2 != 0)
		has_leftover = true;
	if (has_leftover)
	{
		leftover_value = container.back();
		container.pop_back();
	}
	it = container.begin();
	while (it != container.end())
	{
		int	first(*(it++));
		int	second(*(it++));
	
		if (first < second)
			pairs.push_back(std::make_pair(second, first));
		else
			pairs.push_back(std::make_pair(first, second));
	}
	this->sortPairsVector(pairs, pairs.begin(), --pairs.end());

	vector								main_chain;
	vector								pend_chain;
	pair_vector::iterator		pairs_it;

	pairs_it = pairs.begin();
	while (pairs_it != pairs.end())
	{
		main_chain.push_back(pairs_it->first);
		pend_chain.push_back(pairs_it->second);
		pairs_it++;
	}

	this->insertPendVector(main_chain, pend_chain, leftover_value);
	return (main_chain);
}

void	PmergeMe::sortPairsVector(pair_vector &pairs, pair_vector::iterator left, pair_vector::iterator right)
{
	size_t					distance(right - left);
	pair_vector::iterator	middle;
	pair_vector::iterator	next_middle;

	if (distance < 1)
		return ;
	middle = left;
	middle +=  distance / 2;
	this->sortPairsVector(pairs, left, middle);
	next_middle = middle;
	next_middle++;
	this->sortPairsVector(pairs, next_middle, right);
	this->mergePairsVector(left, middle, right);
}

void	PmergeMe::mergePairsVector(pair_vector::iterator left, pair_vector::iterator middle, pair_vector::iterator right)
{
	pair_vector::iterator	it(left);
	pair_vector				tmp_left;
	pair_vector				tmp_right;

	while (it != middle)
	{
		tmp_left.push_back(*it);
		it++;
	}
	tmp_left.push_back(*middle);
	it++;
	while (it != right)
	{
		tmp_right.push_back(*it);
		it++;
	}
	tmp_right.push_back(*right);

	pair_vector::iterator	it_tmp_left(tmp_left.begin());
	pair_vector::iterator	it_tmp_right(tmp_right.begin());
	pair_vector::iterator	it_left(left);

	while (it_tmp_left != tmp_left.end() and it_tmp_right != tmp_right.end())
	{
		if (it_tmp_left->first <= it_tmp_right->first)
		{
			*it_left = *it_tmp_left;
			it_tmp_left++;
		}
		else
		{
			*it_left = *it_tmp_right;
			it_tmp_right++;
		}
		it_left++;
	}
	while (it_tmp_left != tmp_left.end())
	{
		*it_left = *it_tmp_left;
		it_left++;
		it_tmp_left++;
	}
	while (it_tmp_right != tmp_right.end())
	{
		*it_left = *it_tmp_right;
		it_left++;
		it_tmp_right++;
	}
}

void	PmergeMe::insertPendVector(vector &main_chain, vector &pend_chain, int leftover_value)
{
	vector	jacobsthal_seq(this->generateJacobsthalVectorSequence(pend_chain.size()));
	size_t	last_insert_index(0);
	size_t	current_jacobsthal_value;
	size_t	current_position;
	size_t	i;
	size_t	j;
	vector	main_chain_copy(main_chain);

	i = 0;
	while (i < jacobsthal_seq.size())
	{
		vector::iterator it = jacobsthal_seq.begin();

		it += i;
		current_jacobsthal_value = *it;
		if (current_jacobsthal_value > pend_chain.size())
			current_position = pend_chain.size();
		else
			current_position = current_jacobsthal_value;
		j = current_position;

		vector::iterator	it_main_chain_copy = main_chain_copy.begin();

		it_main_chain_copy += j - 1;
		while (j > last_insert_index)
		{
			vector::iterator	it_pend_insert = pend_chain.begin();
			vector::iterator	it2;

			it_pend_insert += j - 1;
			it2 = std::lower_bound(
				main_chain.begin(),
				std::lower_bound(
					main_chain.begin(),
					main_chain.end(),
					*it_main_chain_copy
				),
				*it_pend_insert
			);
			main_chain.insert(it2, *it_pend_insert);
			j--;
			it_main_chain_copy--;
		}
		last_insert_index = current_position;
		i++;
	}
	if (leftover_value)
	{
		vector::iterator	it = std::lower_bound(main_chain.begin(), main_chain.end(), leftover_value);

		main_chain.insert(it, leftover_value);
	}
}
vector	PmergeMe::generateJacobsthalVectorSequence(int n)
{
	vector	jacobsthal_seq;

	if (n <= 0)
		return (jacobsthal_seq);
	jacobsthal_seq.push_back(1);
	jacobsthal_seq.push_back(3);
	while (jacobsthal_seq.back() < n)
	{
		vector::iterator	it_1 = jacobsthal_seq.begin();
		vector::iterator	it_2 = jacobsthal_seq.begin();
		int					jacobsthal_n_1;
		int					jacobsthal_n_2;

		std::advance(it_1, jacobsthal_seq.size() - 1);
		std::advance(it_2, jacobsthal_seq.size() - 2);
		jacobsthal_n_1 = *it_1;
		jacobsthal_n_2 = *it_2;
		jacobsthal_seq.push_back(jacobsthal_n_1 + 2 * jacobsthal_n_2);
	}
	return (jacobsthal_seq);
}	
/**
 * END : MERGE-INSERT ALGORITHM FOR VECTOR CONTAINER.
 */

/**
 * START : MERGE-INSERT ALGORITHM FOR LIST CONTAINER.
 */
void	PmergeMe::processMergeInsertList(void)
{
	if (this->_list.size() <= 1)
		return ;
	std::list<std::pair<int, int> > pairs;
	this->_list = this->sortContainerList(this->_list, pairs);
}

list	PmergeMe::sortContainerList(list &container, pair_list &pairs)
{
	bool				has_leftover(false);
	int					leftover_value(0);
	list::iterator	it;

	if (container.size() <= 1)
		return (container);
	if (container.size() % 2 != 0)
		has_leftover = true;
	if (has_leftover)
	{
		leftover_value = container.back();
		container.pop_back();
	}
	it = container.begin();
	while (it != container.end())
	{
		int	first(*(it++));
		int	second(*(it++));
	
		if (first < second)
			pairs.push_back(std::make_pair(second, first));
		else
			pairs.push_back(std::make_pair(first, second));
	}
	this->sortPairsList(pairs, pairs.begin(), --pairs.end());

	list								main_chain;
	list								pend_chain;
	pair_list::iterator		pairs_it;

	pairs_it = pairs.begin();
	while (pairs_it != pairs.end())
	{
		main_chain.push_back(pairs_it->first);
		pend_chain.push_back(pairs_it->second);
		pairs_it++;
	}

	this->insertPendList(main_chain, pend_chain, leftover_value);
	return (main_chain);
}

void	PmergeMe::sortPairsList(pair_list &pairs, pair_list::iterator left, pair_list::iterator right)
{
	size_t				distance(std::distance(left, right));
	pair_list::iterator	middle;
	pair_list::iterator	next_middle;

	if (distance < 1)
		return ;
	middle = left;
	std::advance(middle, distance / 2);
	this->sortPairsList(pairs, left, middle);
	next_middle = middle;
	next_middle++;
	this->sortPairsList(pairs, next_middle, right);
	this->mergePairsList(left, middle, right);
}

void	PmergeMe::mergePairsList(pair_list::iterator left, pair_list::iterator middle, pair_list::iterator right)
{
	pair_list::iterator	it(left);
	pair_list			tmp_left;
	pair_list			tmp_right;

	while (it != middle)
	{
		tmp_left.push_back(*it);
		it++;
	}
	tmp_left.push_back(*middle);
	it++;
	while (it != right)
	{
		tmp_right.push_back(*it);
		it++;
	}
	tmp_right.push_back(*right);

	pair_list::iterator	it_tmp_left(tmp_left.begin());
	pair_list::iterator	it_tmp_right(tmp_right.begin());
	pair_list::iterator	it_left(left);

	while (it_tmp_left != tmp_left.end() and it_tmp_right != tmp_right.end())
	{
		if (it_tmp_left->first <= it_tmp_right->first)
		{
			*it_left = *it_tmp_left;
			it_tmp_left++;
		}
		else
		{
			*it_left = *it_tmp_right;
			it_tmp_right++;
		}
		it_left++;
	}
	while (it_tmp_left != tmp_left.end())
	{
		*it_left = *it_tmp_left;
		it_left++;
		it_tmp_left++;
	}
	while (it_tmp_right != tmp_right.end())
	{
		*it_left = *it_tmp_right;
		it_left++;
		it_tmp_right++;
	}
}

void	PmergeMe::insertPendList(list &main_chain, list &pend_chain, int leftover_value)
{
	list	jacobsthal_seq(this->generateJacobsthalListSequence(pend_chain.size()));
	size_t	last_insert_index(0);
	size_t	current_jacobsthal_value;
	size_t	current_position;
	size_t	i;
	size_t	j;
	list	main_chain_copy(main_chain);

	i = 0;
	while (i < jacobsthal_seq.size())
	{
		list::iterator it = jacobsthal_seq.begin();

		std::advance(it, i);
		current_jacobsthal_value = *it;
		if (current_jacobsthal_value > pend_chain.size())
			current_position = pend_chain.size();
		else
			current_position = current_jacobsthal_value;
		j = current_position;

		list::iterator	it_main_chain_copy = main_chain_copy.begin();

		std::advance(it_main_chain_copy, j - 1);
		while (j > last_insert_index)
		{
			list::iterator	it_pend_insert = pend_chain.begin();
			list::iterator	it2;

			std::advance(it_pend_insert, j - 1);
			it2 = std::lower_bound(
				main_chain.begin(),
				std::lower_bound(
					main_chain.begin(),
					main_chain.end(),
					*it_main_chain_copy
				),
				*it_pend_insert
			);
			main_chain.insert(it2, *it_pend_insert);
			j--;
			it_main_chain_copy--;
		}
		last_insert_index = current_position;
		i++;
	}
	if (leftover_value)
	{
		list::iterator	it = std::lower_bound(main_chain.begin(), main_chain.end(), leftover_value);

		main_chain.insert(it, leftover_value);
	}
}

list	PmergeMe::generateJacobsthalListSequence(int n)
{
	list	jacobsthal_seq;

	if (n <= 0)
		return (jacobsthal_seq);
	jacobsthal_seq.push_back(1);
	jacobsthal_seq.push_back(3);
	while (jacobsthal_seq.back() < n)
	{
		list::iterator	it_1 = jacobsthal_seq.begin();
		list::iterator	it_2 = jacobsthal_seq.begin();
		int					jacobsthal_n_1;
		int					jacobsthal_n_2;

		std::advance(it_1, jacobsthal_seq.size() - 1);
		std::advance(it_2, jacobsthal_seq.size() - 2);
		jacobsthal_n_1 = *it_1;
		jacobsthal_n_2 = *it_2;
		jacobsthal_seq.push_back(jacobsthal_n_1 + 2 * jacobsthal_n_2);
	}
	return (jacobsthal_seq);
}
/**
 * END : MERGE-INSERT ALGORITHM FOR LIST CONTAINER.
 */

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

	std::cout << "Before:\t";
	this->printContainer(this->_vector);

	start_time_vector = clock();
	this->processMergeInsertVector();
	end_time_vector = clock();

	start_time_list = clock();
	this->processMergeInsertList();
	end_time_list = clock();

	std::cout << "After:\t";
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