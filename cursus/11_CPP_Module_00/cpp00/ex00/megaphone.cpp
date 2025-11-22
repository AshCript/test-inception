/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:53:40 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 11:37:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

static std::string	to_upper(std::string s)
{
	int	len;
	int	i;

	i = -1;
	len = s.length();
	while (++i < len)
		s[i] = std::toupper(s[i]);
	return (s);
}

int	main(int argc, char *argv[])
{
	std::string	s;
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
	{
		while (*(++argv))
			s.append(*argv);
		std::cout << to_upper(s) << std::endl;
	}
	return (0);
}
