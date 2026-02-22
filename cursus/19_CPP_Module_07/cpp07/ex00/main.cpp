/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/20 17:42:58 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/22 16:30:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "whatever.hpp"
#include <iostream>

class	Dot
{
	private :

	public :
		int	x, y;
		bool	operator<(Dot const &other) const
		{
			return ((x * x + y * y) < (other.x * other.x + other.y * other.y));
		}
		bool	operator>(Dot const &other) const
		{
			return ((x * x + y * y) > (other.x * other.x + other.y * other.y));
		}
};

std::ostream	&operator<<(std::ostream &os, Dot const &dot)
{		
	os << "(" << dot.x << ", " << dot.y << ")";
	return (os);
}


int	main(void)
{
	std::cout << "\033[1m\033[32m======================================" << std::endl;
	std::cout << "|       TEST CASE 1 : TYPE INT       |" << std::endl;
	std::cout << "======================================\033[0m\n" << std::endl;
	int	a(2);
	int	b(3);

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : a = " << a << ", b = " << b << std::endl;
	::swap(a, b);
	std::cout << "AFTER SWAP : a = " << a << ", b = " << b << std::endl;
	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(a, b) = min(" << a << ", " << b << ") = " << ::min(a, b) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(a, b) = max(" << a << ", " << b << ") = " << ::max(a, b) << std::endl;

	a = -2147483648;
	b = -2147483648;

	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "ADDRESS OF a			: " << &a << std::endl;
	std::cout << "ADDRESS OF b			: " << &b << std::endl;
	std::cout << "ADDRESS RETURNED BY min(a, b)	: " << &(::min(a, b)) << std::endl;
	if (&(::min(a, b)) == &a)
		std::cout << "\033[1m\033[34mmin(a, b) returns exactly a\033[0m" << std::endl;
	else if (&(::min(a, b)) == &b)
		std::cout << "\033[1m\033[34mmin(a, b) returns exactly b\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "a = " << a << ", b = " << b << std::endl;
	std::cout << "ADDRESS OF a			: " << &a << std::endl;
	std::cout << "ADDRESS OF b			: " << &b << std::endl;
	std::cout << "ADDRESS RETURNED BY max(a, b)	: " << &(::max(a, b)) << std::endl;
	if (&(::max(a, b)) == &a)
		std::cout << "\033[1m\033[34mmax(a, b) returns exactly a\033[0m" << std::endl;
	else if (&(::max(a, b)) == &b)
		std::cout << "\033[1m\033[34mmax(a, b) returns exactly b\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[32m======================================" << std::endl;
	std::cout << "|      TEST CASE 2 : TYPE FLOAT      |" << std::endl;
	std::cout << "======================================\033[0m\n" << std::endl;
	float	a_float(4.2);
	float	b_float(2.4);

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : a_float = " << a_float << ", b_float = " << b_float << std::endl;
	::swap(a_float, b_float);
	std::cout << "AFTER SWAP : a_float = " << a_float << ", b_float = " << b_float << std::endl;
 
	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(a_float, b_float) = min(" << a_float << ", " << b_float << ") = " << ::min(a_float, b_float) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(a_float, b_float) = max(" << a_float << ", " << b_float << ") = " << ::max(a_float, b_float) << std::endl;

	a_float = -42.42;
	b_float = -42.42;

	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "a_float = " << a_float << ", b_float = " << b_float << std::endl;
	std::cout << "ADDRESS OF a_float				: " << &a_float << std::endl;
	std::cout << "ADDRESS OF b_float				: " << &b_float << std::endl;
	std::cout << "ADDRESS RETURNED BY min(a_float, b_float)	: " << &(::min(a_float, b_float)) << std::endl;
	if (&(::min(a_float, b_float)) == &a_float)
		std::cout << "\033[1m\033[34mmin(a_float, b_float) returns exactly a_float\033[0m" << std::endl;
	else if (&(::min(a_float, b_float)) == &b_float)
		std::cout << "\033[1m\033[34mmin(a, b) returns exactly b_float\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "a_float = " << a_float << ", b_float = " << b_float << std::endl;
	std::cout << "ADDRESS OF a_float				: " << &a_float << std::endl;
	std::cout << "ADDRESS OF b_float				: " << &b_float << std::endl;
	std::cout << "ADDRESS RETURNED BY max(a_float, b_float)	: " << &(::max(a_float, b_float)) << std::endl;
	if (&(::max(a_float, b_float)) == &a_float)
		std::cout << "\033[1m\033[34mmax(a_float, b_float) returns exactly a_float\033[0m" << std::endl;
	else if (&(::max(a_float, b_float)) == &b_float)
		std::cout << "\033[1m\033[34mmax(a, b) returns exactly b_float\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[32m=====================================" << std::endl;
	std::cout << "|      TEST CASE 3 : TYPE CHAR      |" << std::endl;
	std::cout << "=====================================\033[0m\n" << std::endl;
	char	char_1('a');
	char	char_2('b');

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : char_1 = " << char_1 << ", char_2 = " << char_2 << std::endl;
	::swap(char_1, char_2);
	std::cout << "AFTER SWAP : char_1 = " << char_1 << ", char_2 = " << char_2 << std::endl;

	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(char_1, char_2) = min(" << char_1 << ", " << char_2 << ") = " << ::min(char_1, char_2) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(char_1, char_2) = max(" << char_1 << ", " << char_2 << ") = " << ::max(char_1, char_2) << std::endl;

	char_1 ='*';
	char_2 = '*';

	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "char_1 = " << char_1 << ", char_2 = " << char_2 << std::endl;
	std::cout << "ADDRESS OF char_1			: " << static_cast<void *>(&char_1) << std::endl;
	std::cout << "ADDRESS OF char_2			: " << static_cast<void *>(&char_2) << std::endl;
	std::cout << "ADDRESS RETURNED BY min(char_1, char_2)	: " << static_cast<void const *>(&(::min(char_1, char_2))) << std::endl;
	if (&(::min(char_1, char_2)) == &char_1)
		std::cout << "\033[1m\033[34mmin(char_1, char_2) returns exactly char_1\033[0m" << std::endl;
	else if (&(::min(char_1, char_2)) == &char_2)
		std::cout << "\033[1m\033[34mmin(char_1, char_2) returns exactly char_2\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "char_1 = " << char_1 << ", char_2 = " << char_2 << std::endl;
	std::cout << "ADDRESS OF char_1			: " << static_cast<void *>(&char_1) << std::endl;
	std::cout << "ADDRESS OF char_2			: " << static_cast<void *>(&char_2) << std::endl;
	std::cout << "ADDRESS RETURNED BY max(char_1, char_2)	: " << static_cast<void const *>(&(::max(char_1, char_2))) << std::endl;
	if (&(::max(char_1, char_2)) == &char_1)
		std::cout << "\033[1m\033[34mmax(char_1, char_2) returns exactly char_1\033[0m" << std::endl;
	else if (&(::max(char_1, char_2)) == &char_2)
		std::cout << "\033[1m\033[34mmax(char_1, char_2) returns exactly char_2\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[32m=====================================" << std::endl;
	std::cout << "|     TEST CASE 4 : TYPE STRING     |" << std::endl;
	std::cout << "=====================================\033[0m\n" << std::endl;
	std::string	string_1("forty");
	std::string	string_2("two");

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP : string_1 = " << string_1 << ", string_2 = " << string_2 << std::endl;
	::swap(string_1, string_2);
	std::cout << "AFTER SWAP : string_1 = " << string_1 << ", string_2 = " << string_2 << std::endl;

	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(string_1, string_2) = min(" << string_1 << ", " << string_2 << ") = " << ::min(string_1, string_2) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(string_1, string_2) = max(" << string_1 << ", " << string_2 << ") = " << ::max(string_1, string_2) << std::endl;

	string_1 = "forty two";
	string_2 = "forty two";

	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "string_1 = " << string_1 << ", string_2 = " << string_2 << std::endl;
	std::cout << "ADDRESS OF string_1				: " << &string_1 << std::endl;
	std::cout << "ADDRESS OF string_2				: " << &string_2 << std::endl;
	std::cout << "ADDRESS RETURNED BY min(string_1, string_2)	: " << &(::min(string_1, string_2)) << std::endl;
	if (&(::min(string_1, string_2)) == &string_1)
		std::cout << "\033[1m\033[34mmin(string_1, string_2) returns exactly string_1\033[0m" << std::endl;
	else if (&(::min(string_1, string_2)) == &string_2)
		std::cout << "\033[1m\033[34mmin(string_1, string_2) returns exactly string_2\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "string_1 = " << string_1 << ", string_2 = " << string_2 << std::endl;
	std::cout << "ADDRESS OF string_1				: " << &string_1 << std::endl;
	std::cout << "ADDRESS OF string_2				: " << &string_2 << std::endl;
	std::cout << "ADDRESS RETURNED BY max(string_1, string_2)	: " << &(::max(string_1, string_2)) << std::endl;
	if (&(::max(string_1, string_2)) == &string_1)
		std::cout << "\033[1m\033[34mmax(string_1, string_2) returns exactly string_1\033[0m" << std::endl;
	else if (&(::max(string_1, string_2)) == &string_2)
		std::cout << "\033[1m\033[34mmax(string_1, string_2) returns exactly string_2\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[32m===========================================" << std::endl;
	std::cout << "|     TEST CASE 5 : TYPE OBJECT (DOT)     |" << std::endl;
	std::cout << "===========================================\033[0m\n" << std::endl;
	Dot	dot_1;
	dot_1.x = 1;
	dot_1.y = 2;
	Dot	dot_2;
	dot_2.x = 3;
	dot_2.y = 4;

	std::cout << "\033[1m\033[4mSWAP\033[0m" << std::endl;
	std::cout << "BEFORE SWAP	: dot_1 = " << dot_1 << ", dot_2 = " << dot_2 << std::endl;
	::swap(dot_1, dot_2);
	std::cout << "AFTER SWAP	: dot_1 = " << dot_1 << ", dot_2 = " << dot_2 << std::endl;

	std::cout << "\n\033[1m\033[4mMIN\033[0m" << std::endl;
	std::cout << "min(dot_1, dot_2) = min(" << dot_1 << ", " << dot_2 << ") = " << ::min(dot_1, dot_2) << std::endl;

	std::cout << "\n\033[1m\033[4mMAX\033[0m" << std::endl;
	std::cout << "max(dot_1, dot_2) = max(" << dot_1 << ", " << dot_2 << ") = " << ::max(dot_1, dot_2) << std::endl;

	dot_1.x = 4;
	dot_1.y = 2;
	dot_2.x = 4;
	dot_2.y = 2;
	std::cout << "\n\033[1m\033[4mMIN WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "dot_1 = " << dot_1 << ", dot_2 = " << dot_2 << std::endl;
	std::cout << "ADDRESS OF dot_1			: " << &dot_1 << std::endl;
	std::cout << "ADDRESS OF dot_2			: " << &dot_2 << std::endl;
	std::cout << "ADDRESS RETURNED BY min(dot_1, dot_2)	: " << &(::min(dot_1, dot_2)) << std::endl;
	if (&(::min(dot_1, dot_2)) == &dot_1)
		std::cout << "\033[1m\033[34mmin(dot_1, dot_2) returns exactly dot_1\033[0m" << std::endl;
	else if (&(::min(dot_1, dot_2)) == &dot_2)
		std::cout << "\033[1m\033[34mmin(dot_1, dot_2) returns exactly dot_2\033[0m" << std::endl;

	std::cout << "\n\033[1m\033[4mMAX WITH SAME ARGUMENT VALUES\033[0m" << std::endl;
	std::cout << "dot_1 = " << dot_1 << ", dot_2 = " << dot_2 << std::endl;
	std::cout << "ADDRESS OF dot_1			: " << &dot_1 << std::endl;
	std::cout << "ADDRESS OF dot_2			: " << &dot_2 << std::endl;
	std::cout << "ADDRESS RETURNED BY max(dot_1, dot_2)	: " << &(::max(dot_1, dot_2)) << std::endl;
	if (&(::max(dot_1, dot_2)) == &dot_1)
		std::cout << "\033[1m\033[34mmax(dot_1, dot_2) returns exactly dot_1\033[0m" << std::endl;
	else if (&(::max(dot_1, dot_2)) == &dot_2)
		std::cout << "\033[1m\033[34mmax(dot_1, dot_2) returns exactly dot_2\033[0m" << std::endl;

	return (0);
}
