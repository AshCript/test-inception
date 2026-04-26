/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 12:16:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/26 17:35:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef P_MERGE_ME_HPP
# define P_MERGE_ME_HPP

#include <iostream>
#include <string>
#include <vector>
#include <list>

class PmergeMe
{
	private:
		std::vector<int>	_vector;
		std::list<int>		_list;

		void	processMergeInsertVector(void);
		void	processMergeInsertList(void);

		template <typename T, typename P>
		T	sortContainer(T &container, P &pairs)
		{
			bool						has_leftover(false);
			int							leftover_value(0);
			typename T::iterator		it;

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
			this->sortPairs<P, T>(pairs, pairs.begin(), --pairs.end());

			T						output;
			// T						pend_chain;
			typename P::iterator	pairs_it;

			// main_chain.push_back(pairs.begin()->second);
			pairs_it = pairs.begin();
			while (pairs_it != pairs.end())
			{
				output.push_back(pairs_it->first);
				output.push_back(pairs_it->second);
				pairs_it++;
			}
			if (leftover_value)
			{
				typename T::iterator	it = std::lower_bound(output.begin(), output.end(), leftover_value);

				output.insert(it, leftover_value);
			}
			// pend_chain.erase(pend_chain.begin());

			// this->processJacobsthalInsertionOptimization<T>(main_chain, pend_chain, leftover_value);
			return (output);
		}

		template <typename P, typename T>
		void	sortPairs(P &pairs, typename P::iterator left, typename P::iterator right)
		{
			size_t					distance(std::distance(left, right));
			typename P::iterator	middle;
			typename P::iterator	next_middle;

			if (distance < 1)
				return ;
			middle = left;
			std::advance(middle, distance / 2);
			this->sortPairs<P, T>(pairs, left, middle);
			next_middle = middle;
			next_middle++;
			this->sortPairs<P, T>(pairs, next_middle, right);
			this->mergePairs<P>(left, middle, right);
			
			T						main_chain;
			T						pend_chain;
			typename P::iterator	pairs_it;

			main_chain.push_back(pairs.begin()->second);
			pairs_it = pairs.begin();
			while (pairs_it != pairs.end())
			{
				main_chain.push_back(pairs_it->first);
				pend_chain.push_back(pairs_it->second);
				pairs_it++;
			}
			pend_chain.erase(pend_chain.begin());
			this->processJacobsthalInsertionOptimization<T>(main_chain, pend_chain);
			
			typename T::iterator	main_it;

			pairs_it = pairs.begin();
			main_it = main_chain.begin();
			while (pairs_it != pairs.end() && main_it != main_chain.end())
			{
				pairs_it->first = *main_it++;
				pairs_it->second = *main_it++;
				pairs_it++;
			}
		}

		template <typename P>
		void	mergePairs(
			typename P::iterator left,
			typename P::iterator middle,
			typename P::iterator right
		)
		{
			typename P::iterator	it(left);
			P						tmp_left;
			P						tmp_right;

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

			typename P::iterator	it_tmp_left(tmp_left.begin());
			typename P::iterator	it_tmp_right(tmp_right.begin());
			typename P::iterator	it_left(left);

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