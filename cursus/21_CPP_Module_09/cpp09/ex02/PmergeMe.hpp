/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 12:16:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/26 22:55:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef P_MERGE_ME_HPP
# define P_MERGE_ME_HPP

#include <iostream>
#include <string>
#include <vector>
#include <list>
#include <algorithm>

class PmergeMe
{
	private:
		std::vector<int>	_vector;
		std::list<int>		_list;

		void	processMergeInsertVector(void);
		void	processMergeInsertList(void);

		template <typename T>
		void	sortContainer(T &container)
		{
			bool						has_leftover(false);
			int							leftover_value(0);
			typename T::iterator		it;

			if (container.size() <= 1)
				return ;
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
				typename T::iterator	it_first = it++;
				typename T::iterator	it_second = it++;
			
				if (*it_first < *it_second)
					std::iter_swap(it_first, it_second);
			}
			this->sortPairs(container, container.begin(), --(--container.end()));
			if (leftover_value)
			{
				typename T::iterator	it = std::lower_bound(container.begin(), container.end(), leftover_value);

				container.insert(it, leftover_value);
			}
		}

		template <typename T>
		void	sortPairs(T &sequence, typename T::iterator left, typename T::iterator right)
		{
			size_t					distance(std::distance(left, right) / 2);
			typename T::iterator	middle;
			typename T::iterator	next_middle;
			typename T::iterator		it;

			it = sequence.begin();
			while (it != sequence.end())
			{
				typename T::iterator	it_first = it++;
				typename T::iterator	it_second = it++;
			
				if (*it_first < *it_second)
					std::iter_swap(it_first, it_second);
			}
			std::cout << "d = " << distance << std::endl;
			if (distance % 2 == 1)
				distance--;
			if (distance < 1)
				return ;
			middle = left;
			std::advance(middle, distance);
			if (middle == right)
				return ;
			std::cout << "xxxL M R : " << *left << " " << *middle << " " << *right << std::endl;
			this->sortPairs<T>(sequence, left, middle);
			next_middle = middle;
			(next_middle++)++;
			this->sortPairs<T>(sequence, next_middle, right);
			std::cout << "yyyL M R : " << *left << " " << *middle << " " << *right << std::endl;
			this->printContainer(sequence);
			this->mergePairs<T>(left, middle, right);

			T						main_chain;
			T						pend_chain;

			it = sequence.begin();
			main_chain.push_back(*(++it));
			it--;
			while (it != sequence.end())
			{
				main_chain.push_back(*it++);
				pend_chain.push_back(*it);
				it++;
			}
			pend_chain.erase(pend_chain.begin());

			this->processJacobsthalInsertionOptimization<T>(main_chain, pend_chain);
			sequence = main_chain;
			std::cout << "AFTER JAC" << std::endl;
			this->printContainer(main_chain);
		}

		template <typename T>
		void	mergePairs(
			typename T::iterator left,
			typename T::iterator middle,
			typename T::iterator right
		)
		{
			typename T::iterator	it(left);
			T						tmp_left;
			T						tmp_right;

			std::cout << "L M R : " << *left << " " << *middle << " " << *right << std::endl;
			while (it != middle)
			{
				tmp_left.push_back(*it);
				it++;
				tmp_left.push_back(*it);
				it++;
			}
			tmp_left.push_back(*middle);
			middle++;
			tmp_left.push_back(*middle);
			it++;
			std::cout << "TMP LEFT " << std::endl;
			this->printContainer(tmp_left);
			right--;
			while (it != right)
			{
				tmp_right.push_back(*it);
				it++;
				tmp_right.push_back(*it);
				it++;
			}
			right++;
			tmp_right.push_back(*right);
			right++;
			tmp_right.push_back(*right);
			std::cout << "TMP RIGHT" << std::endl;
			this->printContainer(tmp_right);

			typename T::iterator	it_tmp_left(tmp_left.begin());
			typename T::iterator	it_tmp_right(tmp_right.begin());
			typename T::iterator	it_left(left);
			typename T::iterator x = it_left;

			while (it_tmp_left != tmp_left.end() and it_tmp_right != tmp_right.end())
			{
				if (*it_tmp_left <= *it_tmp_right)
				{
					*it_left = *it_tmp_left;
					it_left++;
					it_tmp_left++;
					*it_left = *it_tmp_left;
					it_tmp_left++;
					
				}
				else
				{
					*it_left = *it_tmp_right;
					it_left++;
					it_tmp_right++;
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
				*it_left = *it_tmp_left;
				it_left++;
				it_tmp_left++;
			}
			while (it_tmp_right != tmp_right.end())
			{
				*it_left = *it_tmp_right;
				it_left++;
				it_tmp_right++;
				*it_left = *it_tmp_right;
				it_left++;
				it_tmp_right++;
			}
			std::cout << "LEFT" << std::endl;
			int i = 0;
			while (i < 6)
			{
				std::cout << *x << " ";
				x++;
				i++;
			}
			std::cout << std::endl;
		}

		template <typename T>
		void	processJacobsthalInsertionOptimization(T &main_chain, T &pend_chain)
		{
			T					jacobsthal_seq(this->generateJacobsthalSequence<T>(pend_chain.size()));
			size_t				last_insert_index(0);
			size_t				current_jacobsthal_value;
			size_t				current_position;
			size_t				i;
			size_t				j;

			i = 0;
			while (i < jacobsthal_seq.size())
			{
				typename T::iterator it = jacobsthal_seq.begin();

				std::advance(it, i);
				current_jacobsthal_value = *it;
				if (current_jacobsthal_value > pend_chain.size())
					current_position = pend_chain.size();
				else
					current_position = current_jacobsthal_value;
				j = current_position;
				while (j > last_insert_index)
				{
					typename T::iterator	it = pend_chain.begin();
					typename T::iterator	it2;

					std::advance(it, j - 1);
					int	val_to_insert(*it);

					it2 = std::lower_bound(main_chain.begin(), main_chain.end(), val_to_insert);

					main_chain.insert(it2, val_to_insert);
					j--;
				}
				last_insert_index = current_position;
				i++;
			}
		}

		template <typename T>
		T	generateJacobsthalSequence(int n)
		{
			T	jacobsthal_seq;

			if (n <= 0)
				return (jacobsthal_seq);
			jacobsthal_seq.push_back(1);
			jacobsthal_seq.push_back(3);
			while (jacobsthal_seq.back() < n)
			{
				typename T::iterator	it_1 = jacobsthal_seq.begin();
				typename T::iterator	it_2 = jacobsthal_seq.begin();
				int						jacobsthal_n_1;
				int						jacobsthal_n_2;

				std::advance(it_1, jacobsthal_seq.size() - 1);
				std::advance(it_2, jacobsthal_seq.size() - 2);
				jacobsthal_n_1 = *it_1;
				jacobsthal_n_2 = *it_2;
				jacobsthal_seq.push_back(jacobsthal_n_1 + 2 * jacobsthal_n_2);
			}
			return (jacobsthal_seq);
		}	

	public:
		PmergeMe(void);
		PmergeMe(PmergeMe const &other);
		PmergeMe	&operator=(PmergeMe const &other);
		~PmergeMe(void);

		void	initContainers(char *argv[]);
		void	process(void);

		template <typename T>
		void	printContainer(T const &container)
		{
			typename T::const_iterator	it = container.begin();
			typename T::const_iterator	it_end = container.end();

			while (it != it_end)
				std::cout << *it++ << " ";
			std::cout << std::endl;
		}
};

#endif