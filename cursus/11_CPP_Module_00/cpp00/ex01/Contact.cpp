/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 07:20:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/18 19:39:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <sstream>
#include "Contact.hpp"

Contact::Contact(void) :
	_first_name(""),
	_last_name(""),
	_nickname(""),
	_darkest_secret("")
{
	return ;
}

std::string   Contact::getFirstName(void) const
{
	return (_first_name);
}

void          Contact::setFirstName(std::string &first_name)
{
	_first_name = first_name;
}

std::string   Contact::getLastName(void) const
{
	return (_last_name);
}

void          Contact::setLastName(std::string &last_name)
{
	_last_name = last_name;
}

std::string   Contact::getNickname(void) const
{
	return (_nickname);
}

void          Contact::setNickname(std::string &nickname)
{
	_nickname = nickname;
}

std::string   Contact::getPhoneNumber(void) const
{
	return (_phone_number);
}

void          Contact::setPhoneNumber(std::string &phone_number)
{
	_phone_number = phone_number;
}

std::string   Contact::getDarkestSecret(void) const
{
	return (_darkest_secret);
}

void          Contact::setDarkestSecret(std::string &darkest_secret)
{
	_darkest_secret = darkest_secret;
}

void	Contact::displayString(std::string s1, std::string s2) const
{
	std::cout << s1 << s2;
}

std::string Contact::alignRight(const std::string &str) const
{
	std::string	out;
	int			i;

	i = -1;
	out = "";
    if (str.length() > 10)
        out = str.substr(0, 9) + ".";
    else
	{
		while (++i < (int)(10 - str.length()))
			out += " ";
        out += str;
	}
	return (out);
}

void	Contact::shortShow(int index) const
{
	std::string			index_str;
	std::stringstream	ss;

	ss << index + 1;
	index_str = ss.str();
	Contact::displayString("|", alignRight(index_str));
	Contact::displayString("|", alignRight(getFirstName()));
	Contact::displayString("|", alignRight(getLastName()));
	Contact::displayString("|", alignRight(getNickname()));
	std::cout << "|\n" << std::flush;
}

void	Contact::show() const
{
	Contact::displayString("\nFirst Name     : ", getFirstName());
	Contact::displayString("\nLast Name      : ", getLastName());
	Contact::displayString("\nNickname       : ", getNickname());
	Contact::displayString("\nPhone Number   : ", getPhoneNumber());
	Contact::displayString("\nDarkest Secret : ", getDarkestSecret());
	std::cout << "\n" << std::endl;
}
