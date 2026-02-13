/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Base.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/12 19:42:15 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/13 19:33:42 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Base.hpp"
#include "A.hpp"
#include "B.hpp"
#include "C.hpp"
#include <string>
#include <cstdlib>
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
	(void) other;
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
		default :
			return (new C());
	}
}

void	Base::identify(Base *p)
{
	int		i(-1);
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
			std::cout << types[i] << std::endl;
			break ;
		}
	}
}

void	Base::identify(Base &p)
{
	identify(&p);
}