/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 07:20:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 11:00:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <sstream>
#include <iomanip>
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
	return ((*this)._first_name);
}

Contact          &Contact::setFirstName(std::string &first_name)
{
	(*this)._first_name = first_name;
	return (*this);
}

std::string   Contact::getLastName(void) const
{
	return ((*this)._last_name);
}

Contact          &Contact::setLastName(std::string &last_name)
{
	(*this)._last_name = last_name;
	return (*this);
}

std::string   Contact::getNickname(void) const
{
	return ((*this)._nickname);
}

Contact          &Contact::setNickname(std::string &nickname)
{
	(*this)._nickname = nickname;
	return (*this);
}

std::string   Contact::getPhoneNumber(void) const
{
	return ((*this)._phone_number);
}

Contact          &Contact::setPhoneNumber(std::string &phone_number)
{
	(*this)._phone_number = phone_number;
	return (*this);
}

std::string   Contact::getDarkestSecret(void) const
{
	return ((*this)._darkest_secret);
}

Contact          &Contact::setDarkestSecret(std::string &darkest_secret)
{
	(*this)._darkest_secret = darkest_secret;
	return (*this);
}

void	Contact::_displayString(std::string s1, std::string s2) const
{
	std::cout << s1 << s2;
}

std::string Contact::_alignRight(const std::string &str) const
{
	std::string			out;
	std::stringstream	ss;

	out = "";
    if (str.length() <= 10)
	{
		ss << std::setfill(' ') << std::setw(10) << str;
        out.append(ss.str());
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
	(*this)._displayString("|", (*this)._alignRight(index_str));
	(*this)._displayString("|", (*this)._alignRight((*this).getFirstName()));
	(*this)._displayString("|", (*this)._alignRight((*this).getLastName()));
	(*this)._displayString("|", (*this)._alignRight((*this).getNickname()));
	std::cout << "|\n" << std::flush;
}

void	Contact::show() const
{
	(*this)._displayString("\nFirst Name     : ", (*this).getFirstName());
	(*this)._displayString("\nLast Name      : ", (*this).getLastName());
	(*this)._displayString("\nNickname       : ", (*this).getNickname());
	(*this)._displayString("\nPhone Number   : ", (*this).getPhoneNumber());
	(*this)._displayString("\nDarkest Secret : ", (*this).getDarkestSecret());
	std::cout << std::endl;
}
