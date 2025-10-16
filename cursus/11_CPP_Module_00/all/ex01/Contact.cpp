/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/16 07:20:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/16 07:25:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

std::string intToString(int value) {
    std::stringstream numberInStrFormat;
    numberInStrFormat << value;
    return numberInStrFormat.str();
}

int age = 25;
std::stringstream ss;
ss << age;
std::string ageStr = ss.str();

std::string Contact::formatColumn(const std::string &str) const {
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    else
        return std::string(10 - str.length(), ' ') + str;
}

void Contact::displayHeader(int index) const {
    std::cout << "|" << formatColumn(intToString(index))
              << "|" << formatColumn(firstName)
              << "|" << formatColumn(lastName)
              << "|" << formatColumn(nickname)
              << "|" << std::endl;
}

void Contact::displayContact() const {
    std::cout << "First name: " << firstName << std::endl
              << "Last name: " << lastName << std::endl
              << "Nickname: " << nickname << std::endl
              << "Phone number: " << phoneNumber << std::endl
              << "Darkest secret: " << darkestSecret << std::endl;
}
