/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 07:20:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/16 14:05:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

std::string   getFirstName(void) const
{
	return (_first_name);
}

void          setFirstName(std::string &first_name)
{
	_first_name = first_name;
}

std::string   getLastName(void) const
{
	return (_last_name);
}

void          setLastName(std::string &last_name)
{
	_last_name = last_name;
}

std::string   getNickname(void) const
{
	return (_nickname);
}

void          setNickname(std::string &nickname)
{
	_nickname = nickname;
}

std::string   getPhoneNumber(void) const
{
	return (_phone_number);
}

void          setPhoneNumber(std::string &phoneNumber)
{
	_phone_number = phone_number;
}

std::string   getDarkestSecret(void) const
{
	return (_darkest_secret);
}

void          setDarkestSecret(std::string &darkestSecret)
{
	_darkest_secret = darkest_secret;
}

void	displayString(string &s1, string &s2) const;
{
	std::cout << s1 << s2 << '\n' << std::flush;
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
		while (++i < 10 - str.length())
			out += " ";
        out += str;
	}
	return (out);
}

void	Contact::shortShow(int index) const
{
	std::string			index_str;
	std::stringstream	ss;

	ss << index;
	index_str = ss.str();
	displayString("|", alignRight(index_str));
	displayString("|", alignRight(getFirstName()));
	displayString("|", alignRight(getLastName()));
	displayString("|", alignRight(getNickname()));
	std::cout << "|\n" << std::flush;
}

void	contact::show() const
{
	displayString("First Name     : ", getFirstName());
	displayString("Last Name      : ", getLastName());
	displayString("Nickname       : ", getNickname());
	displayString("Phone Number   : ", getPhoneNumber());
	displayString("Darkest Secret :", getDarkestSecret());
}
