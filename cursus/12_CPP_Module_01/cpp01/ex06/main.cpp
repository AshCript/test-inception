/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/16 18:26:11 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 13:18:02 by as-rakot         ###   ########.fr       */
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

	if (argc != 2)
	{
		print_usage(argv[0]);
		return (1);
	}
	harl.complain(argv[1]);
	return (0);
}