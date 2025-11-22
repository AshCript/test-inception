/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 16:06:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 17:41:05 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <string>
#include <iostream>

Harl::Harl(void)
{
	(*this).harlFunction[DEBUG] = &Harl::debug;
	(*this).harlFunction[INFO] = &Harl::info;
	(*this).harlFunction[WARNING] = &Harl::warning;
	(*this).harlFunction[ERROR] = &Harl::error;
	return ;
}

Harl::~Harl(void)
{
	return ;
}

void	Harl::debug()
{
	int	i;

	i = DEBUG;
	std::cout
		<< " [ DEBUG ] "
		<< "I love having extra bacon for my "
		<< "7XL-double-cheese-triple-pickle-special-ketchup "
		<< "burger. I really do!\n"
		<< std::endl;
	if (++i < 4)
		((*this).*harlFunction[i])();
}

void	Harl::info()
{
	int	i;

	i = INFO;
	std::cout
		<< " [ INFO ] "
		<< "I cannot believe adding extra bacon costs "
		<< "more money. You didn’t put enough bacon in my "
		<< "burger! If you did, I wouldn’t be asking for more!\n"
		<< std::endl;
	if (++i < 4)
		((*this).*harlFunction[i])();
}

void	Harl::warning()
{
	int	i;

	i = WARNING;
	std::cout
		<< "[ WARNING ] "
		<< "I think I deserve to have some extra bacon "
		<< "for free. I’ve been coming for years, whereas "
		<< "you started working here just last month.\n"
		<< std::endl;
	if (++i < 4)
		((*this).*harlFunction[i])();
}

void	Harl::error()
{
	int	i;

	i = ERROR;
	std::cout
		<< "[ ERROR ] "
		<< "This is unacceptable! I want to speak "
		<< "to the manager now."
		<< std::endl;
	if (++i < 4)
		((*this).*harlFunction[i])();
}

void	Harl::complain(std::string level)
{
	std::string	levels[4];
	int			i;

	levels[0] = "DEBUG", levels[1] = "INFO", levels[2] = "WARNING",
	levels[3] = "ERROR", i = 0;
	while (i < 4 && level.compare(levels[i]) != 0)
		i++;
	switch(i)
	{
		case DEBUG:
			((*this).*harlFunction[DEBUG])();
			break ;
		case INFO:
			((*this).*harlFunction[INFO])();
			break ;
		case WARNING:
			((*this).*harlFunction[WARNING])();
			break ;
		case ERROR:
			((*this).*harlFunction[ERROR])();
			break ;
		default :
			std::cout
				<< "[ Probably complaining "
				<< "about insignificant problems ]"
				<< std::endl;
	}
}