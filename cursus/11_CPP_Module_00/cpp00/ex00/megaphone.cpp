/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 09:53:40 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/14 12:16:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

std::string	to_upper(std::string s)
{
	int	len;
	int	i;

	i = -1;
	len = s.length();
	while (++i < len)
		s[i] = std::toupper(s[i]);
	return (s);
}

std::string	stringify(char *argv[])
{
	std::string	s;

	while (*(++argv))
		s.append(*argv);
	return (to_upper(s));
}

int	main(int argc, char *argv[])
{
	if (argc == 1)
		std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *";
	else
		std::cout << to_upper(stringify(argv));
	std::cout << '\n' << std::flush;
	return (0);
}
