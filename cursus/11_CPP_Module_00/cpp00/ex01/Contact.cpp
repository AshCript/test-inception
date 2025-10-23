/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 07:20:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/23 16:16:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#include <iostream>
#include <sstream>
#include "Contact.hpp"

Contact::Contact(void) :
	_first_name(""),
	_last_name(""),
	_nickname(""),
	_darkest_secret("")
{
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

void	Contact::_displayString(std::string s1, std::string s2) const
{
	std::cout << s1 << s2;
}

std::string Contact::_alignRight(const std::string &str) const
{
	std::string	out;
	int			i;

	i = -1;
	out = "";
    if (str.length() <= 10)
	{
		while (++i < (int)(10 - str.length()))
			out += " ";
        out += str;
	}
	else
		out = str.substr(0, 9) + ".";
	return (out);
}

void	Contact::shortShow(int index) const
{
	std::string			index_str;
	std::stringstream	ss;

	ss << index + 1;
	index_str = ss.str();
	Contact::_displayString("|", _alignRight(index_str));
	Contact::_displayString("|", _alignRight(getFirstName()));
	Contact::_displayString("|", _alignRight(getLastName()));
	Contact::_displayString("|", _alignRight(getNickname()));
	std::cout << "|\n" << std::flush;
}

void	Contact::show() const
{
	Contact::_displayString("\nFirst Name     : ", getFirstName());
	Contact::_displayString("\nLast Name      : ", getLastName());
	Contact::_displayString("\nNickname       : ", getNickname());
	Contact::_displayString("\nPhone Number   : ", getPhoneNumber());
	Contact::_displayString("\nDarkest Secret : ", getDarkestSecret());
	std::cout << std::endl;
}
