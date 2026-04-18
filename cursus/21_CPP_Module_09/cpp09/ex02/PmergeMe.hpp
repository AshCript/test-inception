/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 12:16:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/18 12:46:22 by as-rakot         ###   ########.fr       */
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

		std::vector<int>	generateJacobsthalSequence(int n);
		std::vector<int>	sortVector(std::vector<int> &container);
		std::list<int>		sortList(std::list<int> &container);
		void				processMergeInsertVector(void);
		void				processMergeInsertList(void);

		template <typename T>
		void	mergePairs(
			T &pairs,
			typename T::iterator left,
			typename T::iterator middle,
			typename T::iterator right
		)
		{
			T		tmp_left;
			T		tmp_right;
			// size_t	i(0);

			typename T::iterator	it(left);

			while (it != middle)
			{
				tmp_left.push_back(*it);
				it++;
				// i++;
			}
			tmp_left.push_back(*middle);
			it = middle;
			it++;
			while (it != right)
			{
				tmp_right.push_back(*it);
			}
			tmp_right.push_back(*right);

			typename T::iterator	it_tmp_left(tmp_left.begin());
			typename T::iterator	it_tmp_right(tmp_right.begin());
			typename T::iterator	it_left(left);

			while (it_tmp_left != left.end() and it_tmp_right != right.end())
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
		}

		template <typename T>
		void	sortPairs(T &pairs, int left, int right)
		{
			int	middle(0);

			if (left < right)
			{
				sortPairs(pairs, left, middle);
				sortPairs(pairs, middle + 1, right);
				// mergePairs(pairs, left, middle, right);
			}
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