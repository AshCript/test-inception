/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 20:12:49 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 11:36:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <stdexcept>

void	subjectTest(void)
{
	std::cout << "\033[1m\033[33m=================================" << std::endl;
	std::cout << "|       START SUBJECT TEST      |" << std::endl;
	std::cout << "=================================\033[0m" << std::endl;
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);

		std::cout << "Shortest Span: \033[32m" << sp.shortestSpan() << "\033[0m" << std::endl;
		std::cout << "Longest Span : \033[32m" << sp.longestSpan() << "\033[0m" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "\033[31mErreur: " << e.what() << "\033[0m" << std::endl;
	}
	std::cout << "\033[1m\033[33m=================================" << std::endl;
	std::cout << "|        END SUBJECT TEST       |" << std::endl;
	std::cout << "=================================\033[0m" << std::endl;
}

void	testWithBigSpanSize(void)
{
	std::cout << "\033[1m\033[32m=====================================================" << std::endl;
	std::cout << "|            START TEST 10 000 SPAN SIZE            |" << std::endl;
	std::cout << "=====================================================\033[0m" << std::endl;
	try
	{
		unsigned int	size = 10000;
		Span			big_sp(size);

		big_sp.addNumber(0);
		big_sp.addNumber(2);
		for (unsigned int i = size - 1; i >= 2; i--) {
			big_sp.addNumber(i * 42 * 42);
		}
		std::cout << "Shortest Span : \033[36m" << big_sp.shortestSpan() << "\033[0m" << std::endl;
		std::cout << "Longest Span : \033[36m" << big_sp.longestSpan() << "\033[0m" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "\033[31mErreur: " << e.what() << "\033[0m" << std::endl;
	}
	std::cout << "\033[1m\033[32m===================================================" << std::endl;
	std::cout << "|            END TEST 10 000 SPAN SIZE            |" << std::endl;
	std::cout << "===================================================\033[0m" << std::endl;
}

void	testCopyAndAssignation(void)
{
	std::cout << "\033[1m\033[34m============================================================" << std::endl;
	std::cout << "|            START TEST SPAN COPY & ASSIGNATION            |" << std::endl;
	std::cout << "============================================================\033[0m" << std::endl;
	try
	{
		Span original(3);

		std::cout << "Adding 7 and 21 into original span." << std::endl;
		original.addNumber(7);
		original.addNumber(21);
		std::cout << "Copying original into copy span using deep copy." << std::endl;
		Span copy = original;
		std::cout << "Original Longest: \033[1m\033[34m" << original.longestSpan() << "\033[0m" << std::endl;
		std::cout << "Copy Longest    : \033[1m\033[34m" << copy.longestSpan() << "\033[0m" << std::endl;
		if (original.longestSpan() == copy.longestSpan())
			std::cout << "\033[1m\033[34mCopy == Original\033[0m" << "\033[0m" << std::endl;
		else
			std::cout << "\033[1m\033[31mCopy != Original\033[0m" << std::endl;
		std::cout << "Adding 42 into original span." << std::endl;
		original.addNumber(42);
		std::cout << "Adding 84 into copy span." << std::endl;
		copy.addNumber(84);
		std::cout << "Original Longest: \033[1m\033[34m" << original.longestSpan() << "\033[0m" << std::endl;
		std::cout << "Copy Longest    : \033[1m\033[34m" << copy.longestSpan() << "\033[0m" << std::endl;
		if (original.longestSpan() == copy.longestSpan())
			std::cout << "\033[1m\033[34mCopy == Original.\033[0m" << std::endl;
		else
			std::cout << "\033[1m\033[31mCopy != Original\033[0m" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << "\033[31mErreur: " << e.what() << "\033[0m" << std::endl;
	}
	std::cout << "\033[1m\033[34m==========================================================" << std::endl;
	std::cout << "|            END TEST SPAN COPY & ASSIGNATION            |" << std::endl;
	std::cout << "==========================================================\033[0m" << std::endl;
}

void	testException(void)
{
	std::cout << "\033[1m\033[36m===============================================" << std::endl;
	std::cout << "|            START TEST EXCEPTIONS            |" << std::endl;
	std::cout << "===============================================\033[0m" << std::endl;
	std::cout << "\033[36mAttempt on an empty span :\033[0m" << std::endl;
	try
	{
		Span empty(10);
		empty.shortestSpan();
	}
	catch (const std::exception& e)
	{
		std::cout << "\033[1m\033[31mException : " << e.what() << "\033[0m" << std::endl;
	}

	std::cout << "\n\033[36mAttempt to exceed size (N=2) :\033[0m" << std::endl;
	try
	{
		Span small(2);
		small.addNumber(1);
		small.addNumber(2);
		small.addNumber(3);
	}
	catch (const std::exception& e)
	{
		std::cout << "\033[1m\033[31mException : " << e.what() << "\033[0m" << std::endl;
	}
	std::cout << "\033[1m\033[36m=============================================" << std::endl;
	std::cout << "|            END TEST EXCEPTIONS            |" << std::endl;
	std::cout << "=============================================\033[0m" << std::endl;
}

int	main(void)
{
	subjectTest();
	testWithBigSpanSize();
	testCopyAndAssignation();
	testException();
	return (0);
}