/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/12 09:12:57 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/23 11:19:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <string>
#include <iostream>

int	main(void)
{
	std::string	str;
	std::string	*stringPTR(&str);
	std::string	&stringREF(str);

	str = "HI THIS IS BRAIN";
	std::cout << "Memory address of str         : " << &str << std::endl;
	std::cout << "\nMemory address held by stringPTR : " << stringPTR << std::endl;
	std::cout
		<< "\nMemory address held by stringREF : IMPOSSIBLE\n"
		<< "\t REASON      : References don't hold memory addresses like pointers do.\n"
		<< "\t CONCEPT     : stringREF is an alias for str, i.e. a kind of link.\n"
		<< "\t ALTERNATIVE : &stringREF gives the memory address of the referenced variable : "
		<< &stringREF << std::endl;
	std::cout << "\nValue of str            : " << str << std::endl;
	std::cout << "\nValue pointed by stringPTR : " << *stringPTR << std::endl;
	std::cout
		<< "\nValue pointed by stringREF : IMPOSSIBLE\n"
		<< "\t REASON      : References don't point to value like pointers do.\n"
		<< "\t CONCEPT     : It cannot be possible to use dereferencing concept (i.e. *stringREF, which is specific for pointers).\n"
		<< "\t ALTERNATIVE : stringREF directly contains the referenced variable value: " << stringREF << std::endl;
}