/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 18:01:13 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 11:39:32 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <list>
#include <vector>
#include <deque>

#include "MutantStack.hpp"

/**
 * START UTILITIES
 */
template <typename T, typename C>
void	printValuesUsingIterator(MutantStack<T, C> &ms)
{
	typename MutantStack<T, C>::iterator	it = ms.begin();
	typename MutantStack<T, C>::iterator	ite = ms.end();

	if (!ms.empty())
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "TOP : " << ms.top() << std::endl;
		std::cout << "VALUES : ";
		while (it != ite)
		{
			std::cout << *it << " ";
			++it;
		}
		std::cout << std::endl;
	}
	else
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "VALUES : [EMPTY]";
	}
}

template <typename T, typename C>
void	printValuesUsingConstIterator(MutantStack<T, C> const &ms)
{
	typename MutantStack<T, C>::const_iterator	it = ms.begin();
	typename MutantStack<T, C>::const_iterator	ite = ms.end();

	if (!ms.empty())
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "TOP : " << ms.top() << std::endl;
		std::cout << "VALUES : ";
		while (it != ite)
		{
			std::cout << *it << " ";
			++it;
		}
		std::cout << std::endl;
	}
	else
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "VALUES : [EMPTY]";
	}
}

template <typename T, typename C>
void	printValuesUsingReverseIterator(MutantStack<T, C> &ms)
{
	typename MutantStack<T, C>::reverse_iterator	it = ms.rbegin();
	typename MutantStack<T, C>::reverse_iterator	ite = ms.rend();

	if (!ms.empty())
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "TOP : " << ms.top() << std::endl;
		std::cout << "VALUES : ";
		while (it != ite)
		{
			std::cout << *it << " ";
			++it;
		}
		std::cout << std::endl;
	}
	else
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "VALUES : [EMPTY]";
	}
}

template <typename T, typename C>
void	printValuesUsingConstReverseIterator(MutantStack<T, C> const &ms)
{
	typename MutantStack<T, C>::const_reverse_iterator	it = ms.rbegin();
	typename MutantStack<T, C>::const_reverse_iterator	ite = ms.rend();

	if (!ms.empty())
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "TOP : " << ms.top() << std::endl;
		std::cout << "VALUES : ";
		while (it != ite)
		{
			std::cout << *it << " ";
			++it;
		}
		std::cout << std::endl;
	}
	else
	{
		std::cout << "SIZE : " << ms.size() << std::endl;
		std::cout << "VALUES : [EMPTY]";
	}
}
/**
 * END UTILITIES
 */

void	subjectTest(void)
{
	std::cout << "\033[1m\033[33m=================================" << std::endl;
	std::cout << "|       START SUBJECT TEST      |" << std::endl;
	std::cout << "=================================\033[0m" << std::endl;

	MutantStack<int>	mstack;

	mstack.push(5);
	mstack.push(17);
	std::cout << mstack.top() << std::endl;
	mstack.pop();
	std::cout << mstack.size() << std::endl;
	mstack.push(3);
	mstack.push(5);
	mstack.push(737);
	mstack.push(0);
	
	MutantStack<int>::iterator it = mstack.begin();
	MutantStack<int>::iterator ite = mstack.end();
	++it;
	--it;
	while (it != ite)
	{
		std::cout << *it << std::endl;
		++it;
	}
	std::stack<int> s(mstack);
	std::cout << "\033[1m\033[33m=================================" << std::endl;
	std::cout << "|        END SUBJECT TEST       |" << std::endl;
	std::cout << "=================================\033[0m" << std::endl;
}

void	testWithListSequenceContainer(void)
{
	std::cout << "\033[1m\033[32m============================================================" << std::endl;
	std::cout << "|            START TEST LIST SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "============================================================\033[0m" << std::endl;

	MutantStack<float, std::list<float> >	mstack;

	std::cout << "\n\033[1m\033[37mInitial state of mstack :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing -4.2f into mstack :\033[0m" << std::endl;
	mstack.push(-4.2f);
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing 0.0f into mstack :\033[0m" << std::endl;
	mstack.push(0.0f);
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mRemoving the last added value in the stack (here : 4).\033[0m" << std::endl;
	mstack.pop();
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing .42f, .042f, .0042f and 42.0f into mstack :\033[0m" << std::endl;
	mstack.push(.42f);
	mstack.push(.042f);
	mstack.push(.0042f);
	mstack.push(42.0f);
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using iterator :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const iterator :\033[0m" << std::endl;
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using reverse iterator :\033[0m" << std::endl;
	printValuesUsingReverseIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const reverse iterator :\033[0m" << std::endl;
	printValuesUsingConstReverseIterator(mstack);
	std::cout << "\033[1m\033[32m==========================================================" << std::endl;
	std::cout << "|            END TEST LIST SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "==========================================================\033[0m" << std::endl;
}

void	testWithVectorSequenceContainer(void)
{
	std::cout << "\033[1m\033[34m==============================================================" << std::endl;
	std::cout << "|            START TEST VECTOR SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "==============================================================\033[0m" << std::endl;

	MutantStack<int, std::vector<int> >	mstack;

	std::cout << "\n\033[1m\033[37mInitial state of mstack :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing 2 into mstack :\033[0m" << std::endl;
	mstack.push(2);
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing 4 into mstack :\033[0m" << std::endl;
	mstack.push(4);
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mRemoving the last added value in the stack (here : 4).\033[0m" << std::endl;
	mstack.pop();
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing 8, 16, 32 and 0 into mstack :\033[0m" << std::endl;
	mstack.push(8);
	mstack.push(16);
	mstack.push(32);
	mstack.push(0);
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using iterator :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const iterator :\033[0m" << std::endl;
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using reverse iterator :\033[0m" << std::endl;
	printValuesUsingReverseIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const reverse iterator :\033[0m" << std::endl;
	printValuesUsingConstReverseIterator(mstack);
	std::cout << "\033[1m\033[34m============================================================" << std::endl;
	std::cout << "|            END TEST VECTOR SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "============================================================\033[0m" << std::endl;
}

void	testWithDequeSequenceContainer(void)
{
	std::cout << "\033[1m\033[36m=============================================================" << std::endl;
	std::cout << "|            START TEST DEQUE SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "=============================================================\033[0m" << std::endl;

	MutantStack<std::string, std::deque<std::string> >	mstack;

	std::cout << "\n\033[1m\033[37mInitial state of mstack :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing \"RED\" into mstack :\033[0m" << std::endl;
	mstack.push("RED");
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing \"ORANGE\" into mstack :\033[0m" << std::endl;
	mstack.push("ORANGE");
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mRemoving the last added value in the stack (here : ORANGE).\033[0m" << std::endl;
	mstack.pop();
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPushing \"YELLOW\", \"GREEN\", \"BLUE\" and \"INDIGO\" into mstack :\033[0m" << std::endl;
	mstack.push("YELLOW");
	mstack.push("GREEN");
	mstack.push("BLUE");
	mstack.push("INDIGO");
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using iterator :\033[0m" << std::endl;
	printValuesUsingIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const iterator :\033[0m" << std::endl;
	printValuesUsingConstIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using reverse iterator :\033[0m" << std::endl;
	printValuesUsingReverseIterator(mstack);
	std::cout << "\n\033[1m\033[37mPrinting values using const reverse iterator :\033[0m" << std::endl;
	printValuesUsingConstReverseIterator(mstack);
	std::cout << "\033[1m\033[36m===========================================================" << std::endl;
	std::cout << "|            END TEST DEQUE SEQUENCE CONTAINER            |" << std::endl;
	std::cout << "===========================================================\033[0m" << std::endl;
}

int	main(void) {
	subjectTest();
	testWithListSequenceContainer();
	testWithVectorSequenceContainer();
	testWithDequeSequenceContainer();
	return (0);
}