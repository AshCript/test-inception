/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 12:14:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/16 19:39:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cctype>
#include "PhoneBook.hpp"
#include "Contact.hpp"

// Fonction pour vérifier si une chaîne contient des chiffres
bool containsDigit(const std::string& s) {
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (std::isdigit(s[i])) {
            return true;
        }
    }
    return false;
}

// Fonction pour vérifier si une chaîne est numérique
bool isNumeric(const std::string& s) {
    for (std::string::size_type i = 0; i < s.length(); i++) {
        if (!std::isdigit(s[i]) && s[i] != '-' && s[i] != ' ') {
            return false;
        }
    }
    return true;
}

// Supprime les espaces au début et à la fin d'une chaîne
std::string trim(const std::string& str) {
    size_t first = str.find_first_not_of(' ');
    if (first == std::string::npos)
        return ""; // La chaîne ne contient que des espaces

    size_t last = str.find_last_not_of(' ');
    return str.substr(first, (last - first + 1));
}

bool isNotEmptyOrWhitespace(const std::string& str) {
    if (str.empty()) return false;

    size_t compteEspaces = 0;
    for (size_t i = 0; i < str.length(); ++i) {
        if (isspace(static_cast<unsigned char>(str[i]))) compteEspaces++;
    }

    return compteEspaces != str.length();
}

std::string reduceMultipleSpacesToOne(const std::string& input) {
    std::string output;
    bool lastWasSpace = false;

    for (size_t i = 0; i < input.length(); ++i) {
        if (std::isspace(static_cast<unsigned char>(input[i]))) {
            if (!lastWasSpace) {
                // Si c'est le premier espace après des caractères non-espaces, l'ajouter
                output.push_back(' ');
                lastWasSpace = true;
            }
            // Sinon, ignorer les espaces supplémentaires
        } else {
            // Si ce n'est pas un espace, l'ajouter à la sortie
            output.push_back(input[i]);
            lastWasSpace = false;
        }
    }

    return output;
}

// Définition de la fonction pour lire une ligne de manière sécurisée
bool safeGetline(std::string& input) {
    std::getline(std::cin, input);
    if (!std::cin) {
        if (std::cin.eof()) {
            // Si CTRL+D est détecté, réinitialiser std::cin et sortir de addContact
            std::cin.clear();
            std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
            return false; // Indique l'échec de la lecture
        } else {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        }
    }
    return true; // Indique que la lecture est un succès
}

int addContact(PhoneBook& phoneBook) {
	Contact contact;
    if (!std::cin and std::cin.eof())
        return (0);

    Contact contact;
    std::string firstName, lastName, nickname, phoneNumber, darkestSecret;

    std::cout << "Enter first name: ";
    std::getline(std::cin, firstName);
    if (!std::cin and std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return (0);
    }
    firstName = trim(firstName);
    firstName = reduceMultipleSpacesToOne(firstName);
    if (std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return -2;
    }

    std::cout << "Enter last name: ";
    std::getline(std::cin, lastName);
    if (std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return -2;
    }
    lastName = trim(lastName);
    lastName = reduceMultipleSpacesToOne(lastName);

    if (containsDigit(lastName)) {
        std::cout << "Invalid input: first name should not contain digits." << std::endl;
        return -1; // Revenir au début de la boucle
    }			
    std::cout << "Enter nickname: ";
    std::getline(std::cin, nickname);
    if (std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return -2;
    }
    nickname = trim(nickname);

    std::cout << "Enter phone number: ";
    std::getline(std::cin, phoneNumber);
    if (std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return -2;
    }
    phoneNumber = trim(phoneNumber);


    if (!isNumeric(phoneNumber)) {
        std::cout << "Invalid input: phone number should only contain digits." << std::endl;
        return -1; // Revenir au début de la boucle
    }
    std::cout << "Enter darkest secret: ";
    std::getline(std::cin, darkestSecret);
    if (std::cin.eof())
    {
        std::cout << "\nCTRL+D was pressed. Exiting addContact.\n";
        return -2;
    }
    darkestSecret = trim(darkestSecret);

    if (isNotEmptyOrWhitespace(firstName) && isNotEmptyOrWhitespace(lastName) && 
        isNotEmptyOrWhitespace(nickname) && isNotEmptyOrWhitespace(phoneNumber) && 
        isNotEmptyOrWhitespace(darkestSecret))
    {
        contact.setContact(firstName, lastName, nickname, phoneNumber, darkestSecret);
        phoneBook.addContact(contact);
    }
    else
    {
        std::cout << "All fields must be filled and cannot contain only spaces." << std::endl;
        return -1; // Revenir au début de la boucle pour permettre à l'utilisateur de réessayer
    }
    return 0;
}

void show_and_ask_command(std::string &command) {
    std::cout << "Available commands : " << std::endl;
	std::cout << "ADD    : Add a Contact into your PhoneBook." <<  std::endl;
	std::cout << "SEARCH : Search for a specific Contact." << std::endl;
	std::cout << "EXIT : Quit the program." << std::endl;
	std::getline(std::cin, command);
}

bool	has_exited(void)
{
	if (!std::cin and std::cin.eof())
	{
		std::cout << "CTRL+D was pressed. Exiting the program..." << std::endl
		std::cin.clear();
		return (true);
	}
	return (false);
}

bool	has_input_error(void)
{
	if (!std::cin and !std::cin.eof())
	{
		std::cout << "An error occurred while reading your input. Please try again.\n";
		std::cin.clear();
		return (true);
	}
	return (false);
}

int	main(void)
{
	PhoneBook	phoneBook;
	std::string	command;

	while (true)
	{
		show_and_ask_command(command);
		if (has_exited())
			break ;
		else if (has_input_error())
			continue ;
		//if (command == "ADD")
		//{
		//	if (!addContact(phoneBook))
		//	{
		//		std::cin.clear();
		//		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		//		continue ;
		//	}
		//}
		//else if (command == "SEARCH")
		//{
		//	bool continueRunning = phoneBook.searchContact();
		//	if (!continueRunning)
		//	{
		//		return (0); // Arrête le programme si searchContact retourne false
		//	}
		//}
		//else if (command == "EXIT")
		//{
		//	break;
		//}
	}
	return (0);
}
