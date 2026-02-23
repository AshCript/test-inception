/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 17:37:57 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/23 19:04:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cstddef>
#include "iter.hpp"

struct	ShowFunctor
{
	void	operator()(std::string s)
	{
		std::cout << s << std::endl;
	}
};

struct	AppendFunctor
{
	void	operator()(std::string &s)
	{
		s.append("functed");
	}
};

void	strappend(std::string &str)
{
	str = str.append(str);
}

void	strshow(std::string const &str)
{
	std::cout << str << ".";
}

int	main(void)
{
	std::string array[] = {"1", "2", "3", "", "5"};
	size_t		i;

	iter(array, 10, strappend);
	std::cout << "Modified array: ";
	i = 0;
	while (i < (sizeof(array) / sizeof(array[0])))
	std::cout << array[i++] << " ";
	std::cout << std::endl;
	ShowFunctor showFunctor;
	AppendFunctor appendFunctor;
	iter(array, 100, showFunctor);
	iter(array, 100, appendFunctor);
	iter(array, 100, showFunctor);
	iter(array, 100, strshow);
	return (0);
}
