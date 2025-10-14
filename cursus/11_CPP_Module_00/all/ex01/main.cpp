/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 12:14:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/14 12:14:47 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

class PhoneBook
{
	private :
		Contact[8];
	public :
		PhoneBook();//constructor par Default
	//	PhoneBook(PhoneBook const &src);// constructor par copy
	//	PhoneBook(*parametre*);//contructeur parametre
	//	PhoneBook & operator=(PhoneBook const &src);//surcharge operateur
		~PhoneBook();//destructor
};

#include "PhoneBook.hpp"

    PhoneBook::PhoneBook()//constructor par Default
	{
	}
    PhoneBook::PhoneBook(PhoneBook const &src);// constructor par copy
    PhoneBook::PhoneBook(*parametre*);//contructeur parametre
    PhoneBook & PhoneBook::operator=(PhoneBook const &src);//surcharge operateur

    PhoneBook::~PhoneBook()//destructor
	{}


