/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PmergeMe.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/12 12:16:24 by as-rakot          #+#    #+#             */
/*   Updated: 2026/04/12 14:22:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef P_MERGE_ME_HPP
# define P_MERGE_ME_HPP

#include <string>
#include <vector>
#include <list>

class PmergeMe
{
	private:
		std::vector<int>	_vector;
		std::list<int>		_list;
		// Functions to handle Ford-Johnson algorithm here : PAIRING, RECURSIVE SORTING, INSERT using Jacobsthal.
		// divideVectorDataToPair();
		// mergeVectorSortedSequence();
		// findVectorInsertionPosition();
		// mergeInsertSortVector();

		// divideListDataToPair();
		// mergeListSortedSequence();
		// findListInsertionPosition();
		// mergeInsertSortList();
	public:
		PmergeMe(void);
		PmergeMe(PmergeMe const &other);
		PmergeMe	&operator=(PmergeMe const &other);
		~PmergeMe(void);

		void	initContainers(char *argv[]);
		// void processVector(char *argv[]);
		// void processList(char const *argv[]);
		// Functions to sort argv here.
		//sortVector(std::vector<int> &data);
		//sortList(std::vector<int> &data);

};

#endif