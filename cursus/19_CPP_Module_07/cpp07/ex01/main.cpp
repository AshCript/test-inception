/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/22 17:37:57 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/26 18:32:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>
#include <cstddef>
#include "iter.hpp"

struct	StrShowFunctor
{
	void	operator()(std::string const &str)
	{
		std::cout << str << " ";
	}
};

struct	StrToUpperFunctor
{
	void	operator()(std::string &str)
	{
			size_t	len(str.size());
			size_t	i(0);

			if (str.empty())
				return ;
			while (i < len)
			{
				if (str[i] >= 'a' and str[i] <= 'z')
					str[i] -= 32;
				i++;
			}
	}
};

struct	StrToLowerFunctor
{
	void	operator()(std::string &str)
	{
		size_t	len(str.size());
		size_t	i(0);

		if (str.empty())
			return ;
		while (i < len)
		{
			if (str[i] >= 'A' and str[i] <= 'Z')
				str[i] += 32;
			i++;
		}
	}
};

void	strshow(std::string const &str)
{
	std::cout << str << " ";
}

void	strtoupper(std::string &str)
{
	size_t	len(str.size());
	size_t	i(0);

	if (str.empty())
		return ;
	while (i < len)
	{
		if (str[i] >= 'a' and str[i] <= 'z')
			str[i] -= 32;
		i++;
	}
}

void	strtolower(std::string &str)
{
	size_t	len(str.size());
	size_t	i(0);

	if (str.empty())
		return ;
	while (i < len)
	{
		if (str[i] >= 'A' and str[i] <= 'Z')
			str[i] += 32;
		i++;
	}
}

int	main(void)
{
	std::string array[] = {"antananarivo", "madagascar", NULL, "code", "campus"};
	size_t		i;

	i = 0;
	while (i < (sizeof(array) / sizeof(array[0])))
		std::cout << array[i++] << " ";
	std::cout << std::endl;
	StrShowFunctor str_show_functor;
	// StrToUpperFunctor str_to_upper_functor;
	iter(array, 100, str_show_functor);
	std::cout << std::endl;
	// iter(array, 100, str_to_upper_functor);
	// iter(array, 100, str_show_functor);
	// std::cout << std::endl;
	// iter(array, 100, strshow);
	// std::cout << std::endl;
	// iter(array, 100, strtolower);
	// iter(array, 100, strshow);

	/*
		Test avec un tableau d'entiers (int)
 Tableau const: Vérifier que la fonction iter fonctionne correctement avec un tableau d'entiers constant.
 Tableau non-const: Vérifier que la fonction iter fonctionne correctement avec un tableau d'entiers non-constant.
Test avec un tableau de nombres à virgule flottante (float/double)
 Tableau const: Assurer que la fonction iter itère correctement sur un tableau de float/double constant.
 Tableau non-const: S'assurer que la fonction iter fonctionne comme prévu avec un tableau de float/double non-constant.
Test avec un tableau de caractères (char)
 Tableau const: Vérifier l'itération correcte sur un tableau de char constant.
 Tableau non-const: Vérifier l'itération correcte sur un tableau de char non-constant.
Test avec un tableau de chaînes de caractères (std::string)
 Tableau const: Tester l'itération sur un tableau de std::string constant.
 Tableau non-const: Tester l'itération sur un tableau de std::string non-constant.
Test avec des types définis par l'utilisateur (classes/structures)
 Tableau const: Créer une classe/structure simple et tester l'itération sur un tableau constant de ces objets.
 Tableau non-const: Créer une classe/structure simple et tester l'itération sur un tableau non-constant de ces objets.
Test avec des tableaux vides
 Tableau const vide: Vérifier que la fonction iter ne fait rien (ou gère correctement) un tableau vide constant.
 Tableau non-const vide: Vérifier que la fonction iter ne fait rien (ou gère correctement) un tableau vide non-constant.
Test avec différentes tailles de tableaux
 Petits tableaux (1-5 éléments): Tester avec des tableaux de petite taille pour vérifier les cas de base.
 Tableaux de taille moyenne (10-50 éléments): Tester avec des tableaux de taille moyenne pour vérifier la performance et la stabilité.
 Grands tableaux (100+ éléments): Tester avec de grands tableaux pour s'assurer qu'il n'y a pas de problèmes de performance ou de mémoire.
Test avec des fonctions de rappel (callbacks)
 Fonction de rappel const: Utiliser une fonction de rappel qui prend une référence const aux éléments du tableau.
 Fonction de rappel non-const: Utiliser une fonction de rappel qui prend une référence non-const aux éléments du tableau (pour modification).
Test des cas d'erreur
 Fonction de rappel nulle: Vérifier comment la fonction iter réagit si une fonction de rappel nulle est passée.
 Types incompatibles: Tester avec des types de tableaux et de fonctions de rappel incompatibles pour vérifier la robustesse.
Vérification de la non-modification (pour les références const)
 Assurer que les éléments du tableau ne sont pas modifiés lorsque la fonction iter est utilisée avec une référence const.
	*/
	return (0);
}
