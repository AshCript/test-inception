/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 12:16:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/05/03 12:00:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef P_MERGE_ME_HPP
# define P_MERGE_ME_HPP

#include <iostream>
#include <string>
#include <vector>
#include <list>

typedef std::vector<int>	vector;
typedef std::list<int>		list;
typedef std::pair<int, int>	pair;
typedef std::vector<pair>	pair_vector;
typedef std::list<pair>	pair_list;

class PmergeMe
{
	private:
		vector	_vector;
		list	_list;

		
		void	processMergeInsertVector(void);
		vector	sortContainerVector(vector &container, pair_vector &pairs);
		void	sortPairsVector(pair_vector &pairs, pair_vector::iterator left, pair_vector::iterator right);
		void	mergePairsVector(pair_vector::iterator left, pair_vector::iterator middle, pair_vector::iterator right);
		void	insertPendVector(vector &main_chain, vector &pend_chain, int leftover_value);
		vector	generateJacobsthalVectorSequence(int n);

		void	processMergeInsertList(void);
		list	sortContainerList(list &container, pair_list &pairs);
		void	sortPairsList(pair_list &pairs, pair_list::iterator left, pair_list::iterator right);
		void	mergePairsList(pair_list::iterator left, pair_list::iterator middle, pair_list::iterator right);
		void	insertPendList(list &main_chain, list &pend_chain, int leftover_value);
		list	generateJacobsthalListSequence(int n);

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