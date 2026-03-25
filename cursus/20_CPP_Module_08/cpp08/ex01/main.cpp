/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/21 20:12:49 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/22 17:00:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <iostream>
#include <vector>
#include <ctime>
#include <cstdlib>

#define RESET	"\033[0m"
#define RED		"\033[31m"
#define GREEN	"\033[32m"
#define YELLOW	"\033[33m"
#define BLUE	"\033[34m"
#define MAGENTA	"\033[35m"
#define CYAN	"\033[36m"

void	printHeader(std::string title)
{
	std::cout << "\n" << MAGENTA << "=== " << title << " ===" << RESET << std::endl;
}

int	main(void)
{
	std::srand(std::time(NULL));

	// --- TEST 1 : Le test classique du sujet ---
	printHeader("Test Standard du Sujet");
	try
	{
		Span sp = Span(5);
		sp.addNumber(6);
		sp.addNumber(3);
		sp.addNumber(17);
		sp.addNumber(9);
		sp.addNumber(11);
		
		std::cout << "Shortest Span: " << GREEN << sp.shortestSpan() << RESET << " (Attendu: 2)" << std::endl;
		std::cout << "Longest Span : " << GREEN << sp.longestSpan() << RESET << " (Attendu: 14)" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << "Erreur: " << e.what() << RESET << std::endl;
	}

	// --- TEST 2 : Test de robustesse (10 000 nombres) ---
	printHeader("Test de Masse (10 000 nombres)");
	try
	{
		unsigned int size = 10000;
		Span bigSp(size);
		for (unsigned int i = 0; i < size; i++) {
			bigSp.addNumber(i * 3); // Écart constant de 3
		}
		std::cout << "Shortest Span: " << CYAN << bigSp.shortestSpan() << RESET << " (Attendu: 3)" << std::endl;
		std::cout << "Longest Span : " << CYAN << bigSp.longestSpan() << RESET << " (Attendu: 29997)" << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << "Erreur: " << e.what() << RESET << std::endl;
	}

	// --- TEST 3 : Gestion des limites et erreurs ---
	printHeader("Test des Exceptions");
	
	std::cout << YELLOW << "-> Tentative sur un Span vide :" << RESET << std::endl;
	try
	{
		Span empty(10);
		empty.shortestSpan();
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception capturée: " << RED << e.what() << RESET << std::endl;
	}

	std::cout << YELLOW << "\n-> Tentative de dépassement de taille (N=2) :" << RESET << std::endl;
	try
	{
		Span small(2);
		small.addNumber(1);
		small.addNumber(2);
		small.addNumber(3); // Doit throw
	}
	catch (const std::exception& e)
	{
		std::cout << "Exception capturée: " << RED << e.what() << RESET << std::endl;
	}

	// --- TEST 4 : Test de la Copie ---
	printHeader("Test Copie & Assignation");
	try
	{
		Span original(2);

		original.addNumber(10);
		original.addNumber(100);
		Span copy = original;
		std::cout << "Original Longest: " << original.longestSpan() << std::endl;
		std::cout << "Copy Longest    : " << GREEN << copy.longestSpan() << RESET << std::endl;
		if (original.longestSpan() == copy.longestSpan())
			std::cout << BLUE << "La copie est identique." << RESET << std::endl;
	}
	catch (const std::exception& e)
	{
		std::cerr << RED << "Erreur: " << e.what() << RESET << std::endl;
	}
	std::cout << "\n" << MAGENTA << "--- Fin des tests ---" << RESET << std::endl;
	return 0;
}