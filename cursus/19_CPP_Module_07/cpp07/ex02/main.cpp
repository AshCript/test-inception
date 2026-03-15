/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/26 18:42:56 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/15 09:44:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <stdexcept>
#include "Array.hpp"

/**
 * START UTILITIES
 */
template <typename T>
void	printArray(Array<T> const &array, std::string const &label)
{
	unsigned int	i;

	i = 0;
	std::cout << "\033[1m\033[34m" << label << " (size: " << array.size() << ") : \033[0m";
	while (i < array.size())
	{
		std::cout << array.getArrayValue(i) << (i < array.size() - 1 ? ", " : "");
		i++;
	}
	std::cout << std::endl;
}
/**
 * END UTILITIES
 */

/**
 * START TEST CASE 1 : DEFAULT AND SIZE CONSTRUCTOR
 */
void	testBasicConstruction()
{
	std::cout << "\033[1m\033[33m============================================" << std::endl;
	std::cout << "|       START TEST BASIC CONSTRUCTION      |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
	
	Array<int>	empty;
	std::cout << "Empty array size: " << empty.size() << std::endl;

	Array<int>	array(5);
	printArray(array, "Int array of 5 (default initialized)");
	array[0] = 42;
	printArray(array, "After modification");
	
	std::cout << "\033[1m\033[33m============================================" << std::endl;
	std::cout << "|        END TEST BASIC CONSTRUCTION       |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}
/**
 * END TEST CASE 1.
 */

/**
 * START TEST CASE 2 : DEEP COPY & ASSIGNMENT
 */
void	testDeepCopy()
{
	std::cout << "\033[1m\033[32m============================================" << std::endl;
	std::cout << "|           START TEST DEEP COPY           |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;

	Array<std::string>	original(2);

	original[0] = "DEEP";
	original[1] = "COPY";

	Array<std::string>	copy = original;
	
	std::cout << "Before modification :" << std::endl;
	printArray(original, "Original");
	printArray(copy, "Copy");

	copy[0] = "MODIFIED DEEP";
	std::cout << "\nAfter modifying copy[0] to 'MODIFIED DEEP' :" << std::endl;
	printArray(original, "original[0] (should stay 'DEEP')");
	printArray(copy, "copy[0] (should be 'MODIFIED DEEP')");

	if (original.getArrayValue(0) != copy.getArrayValue(0))
		std::cout << "\033[32m[SUCCESS] Deep Copy works perfectly.\033[0m" << std::endl;
	else
		std::cout << "\033[31m[FAILURE] Deep Copy Error!\033[0m" << std::endl;

	std::cout << "\033[1m\033[32m============================================" << std::endl;
	std::cout << "|            END TEST DEEP COPY            |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}
/**
 * END TEST CASE 2.
 */

/**
 * START TEST CASE 3 : OUT OF RANGE EXCEPTION
 */
void	testExceptions()
{
	std::cout << "\033[1m\033[31m============================================" << std::endl;
	std::cout << "|          START TEST EXCEPTIONS           |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;

	Array<float>	numbers(3);
	
	printArray(numbers, "Folat array value");
	std::cout << "Trying to access index 2 (valid)..." << std::endl;
	try
	{
		numbers.getArrayValue(2);
	}
	catch (std::exception const &e)
	{
		std::cerr << "\033[1m\033[31mCaught expected error: " << e.what() << "\033[0m" << std::endl;
	}
	std::cout << "\033[32mOK\033[0m" << std::endl;

	std::cout << "Trying to access index 3 (invalid, size is 3)." << std::endl;
	try
	{
		numbers.getArrayValue(3);
	}
	catch (std::exception const &e)
	{
		std::cerr << "\033[1m\033[31mCaught expected error: " << e.what() << "\033[0m" << std::endl;
	}

	std::cout << "Trying to access index 1000." << std::endl;
	try
	{
		numbers.getArrayValue(1000);
	}
	catch (std::exception const &e)
	{
		std::cerr << "\033[1m\033[31mCaught expected error: " << e.what() << "\033[0m" << std::endl;
	}

	std::cout << "\033[1m\033[31m============================================" << std::endl;
	std::cout << "|           END TEST EXCEPTIONS            |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}
/**
 * END TEST CASE 3.
 */

/**
 * START TEST CASE 4 : CONST ARRAY
 */
void	testConstArray() {
	std::cout << "\033[1m\033[36m============================================" << std::endl;
	std::cout << "|           START TEST CONST ARRAY         |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;

	Array<int> const	fixed(3);
	printArray(fixed, "Const int array value");
	std::cout << "Accessing const array value at index 0: " << fixed.getArrayValue(0) << std::endl;
	
	printArray(fixed, "Const int Array value");

	std::cout << "\033[1m\033[36m============================================" << std::endl;
	std::cout << "|            END TEST CONST ARRAY          |" << std::endl;
	std::cout << "============================================\033[0m" << std::endl;
}
/**
 * END TEST CASE 4.
 */

int	main(void)
{
	try
	{
		testBasicConstruction();
		std::cout << std::endl;

		testDeepCopy();
		std::cout << std::endl;

		testExceptions();
		std::cout << std::endl;

		testConstArray();
	}
	catch (std::exception const &e)
	{
		std::cerr << "\033[1m\033[41mFATAL ERROR: " << e.what() << "\033[0m" << std::endl;
	}
	return (0);
}