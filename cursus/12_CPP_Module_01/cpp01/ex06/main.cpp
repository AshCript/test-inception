/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 18:26:11 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 16:20:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"
#include <iostream>

void	print_usage(std::string pg_name)
{
	std::cerr << "\n[USAGE] " << pg_name << " <LEVEL>\n" << std::endl;
		std::cerr << "<LEVEL> : It can have the following "
			<< "values :\n-> DEBUG, INFO, WARNING and ERROR.\n"
			<< "\nYou can specify other values than those of course." << std::endl;
}

int	main(int argc, char **argv)
{
	Harl		harl;
	std::string	levels[4];
	int			i;

	levels[0] = "DEBUG";
	levels[1] = "INFO";
	levels[2] = "WARNING";
	levels[3] = "ERROR";
	if (argc != 2)
	{
		print_usage(argv[0]);
		return (1);
	}
	i = 0;
	while (i < 4 && levels[i] != argv[1])
		i++;
	switch (i)
	{
		case DEBUG:
			harl.complain("DEBUG");
			break ;
		case INFO:
			harl.complain("INFO");
			break ;
		case WARNING:
			harl.complain("WARNING");
			break ;
		case ERROR:
			harl.complain("ERROR");
			break ;
		default:
			std::cout << "[ Probably complaining about insignificant problems ]" << std::endl;
			break ;
	}
	return (0);
}