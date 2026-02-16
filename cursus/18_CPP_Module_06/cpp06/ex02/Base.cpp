/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:42:15 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/16 19:43:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <string>
#include <cstdlib>
#include <ctime>
#include <iostream>

Base::Base(void)
{
	srand(time(NULL));
}

Base::Base(Base const &other)
{
	*this = other;
}

Base	&Base::operator=(Base const &other)
{
	static_cast<void>(other);
	return (*this);
}

Base::~Base(void)
{

}

Base	*Base::generate(void)
{
	int	rand_value;

	rand_value = rand() % 3;
	switch (rand_value)
	{
		case 0 :
			return (new A());
		case 1 :
			return (new B());
		case 2 :
			return (new C());
		default :
			return (NULL);
	}
}

void	Base::identify(Base *p)
{
	int			i(-1);
	Base		*values[3] = {
		dynamic_cast<A*>(p),
		dynamic_cast<B*>(p),
		dynamic_cast<C*>(p)
	};
	std::string	types[3] = {"A", "B", "C"};

	while (++i < 3)
	{
		if (values[i])
		{
			std::cout << "Object type : " << types[i] << std::endl;
			return ;
		}
	}
	std::cout << "Unknown Type." << std::endl;
}

void	Base::identify(Base &p)
{
	try
	{
		A	&a = dynamic_cast<A&>(p);
		(void)a;
		std::cout << "Object type : A" << std::endl;
		return ;
	}
	catch(std::exception &e)
	{

	}

	try
	{
		B	&b = dynamic_cast<B&>(p);
		(void)b;
		std::cout << "Object type : B" << std::endl;
		return ;
	}
	catch(std::exception &e)
	{

	}

	try
	{
		C	&c = dynamic_cast<C&>(p);
		(void)c;
		std::cout << "Object type : C" << std::endl;
		return ;
	}
	catch(std::exception	&e)
	{

	}
	std::cout << "Unknown Type." << std::endl;
}