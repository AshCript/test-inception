/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_itoa.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/10 11:27:06 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 13:17:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de determiner le nombre de chiffres de la valeur     */
/* passee en parametre. Ex : Pour x = 12345, la fonction doit retourner 5.    */
/* L'algorithme consiste a utiliser la division par 10 de x jusqu'a ce que x  */
/* obtienne la valeur 0. Ainsi, on peut determiner combien de chiffres il y a */
/* dans x. Si x = 0, alors on retourne directement 1.                         */
/*                                                                            */
/*  PARAMETRE :                                                               */
/*   - x : C'est le nombre dont on veut determiner sa longueur.               */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - c : Compteur du nombre de chiffres de x.                               */
/*                                                                            */
/*  VALEUR DE RETOUR : int                                                    */
/*   - C'est la longueur (nombre de chiffres de x) de x.                      */
/*                                                                            */
/* ************************************************************************** */
int	ft_intlen(int x)
{
	int	c;

	c = 0;
	if (x == 0)
		return (1);
	while (x != 0)
	{
		x /= 10;
		c++;
	}
	return (c);
}

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de transformer un nombre entier en chaine de        */
/* caractere et de placer chaque valeur retournEe au niveau d'une variable   */
/* pointeur de type char. L'algorithme consiste a recuperer la valeur du     */
/* nombre, puis d'appliquer la transformation en divisant par 10 cette       */
/* valeur, puis en recuperant la valeur modulo 10 de cette valeur afin de    */
/* l'inserer au niveau de la variable pointeur. Cette fonction est RECURSIVE */
/* jusqu'a ce que la division par 10 de n soit egale a 0. J'ai ajoutE une    */
/* condition n < 0 afin de rendre la valeur de n positive A la prochaine     */
/* recursion. Ainsi, ca permettra de gerer les valeurs INT_MIN et INT_MAX.   */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - *s     : C'est le pointeur dans lequel on va placer le nombre en tant */
/*              que chaine de caracteres.                                    */
/*   -  n     : C'est le nombre A transformer en chaine de caractere.        */
/*   -  index : C'est l'index de *s oU on doit placer le modulo precedemment */
/*              calcule.                                                     */
/*                                                                           */
/*  VARIABLES :                                                              */
/*   - div : C'est la valeur de la division par 10 de n.                     */
/*   - mod : C'est la valeur de la modulo 10 de n.                           */
/*                                                                           */
/*  VALEUR DE RETOUR : Aucune.                                               */
/*                                                                           */
/* ************************************************************************* */
void	ft_compute_itoa(char *s, int n, int index)
{
	int		div;
	int		mod;

	div = n / 10;
	mod = n % 10;
	if (n < 0)
	{
		s[0] = '-';
		div *= -1;
		mod *= -1;
	}
	if (div == 0)
		s[index] = mod + '0';
	else
	{
		ft_compute_itoa(s, div, index - 1);
		s[index] = mod + '0';
	}
}

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de transformer la valeur en chaine de caracteres    */
/* d'un nombre. En effet, cette fonction fait appel a la fonction            */
/* ft_compute_itoa pour executer la transformation, mais l'algorithme        */
/* consiste d'abord a appliquer la fonction ft_intlen afin de calculer       */
/* l'exacte taille de la chaine pour pouvoir allouer de la memoire a la      */
/* variable ou l'on va mettre les caracteres. Ensuite, on verifie si le      */
/* nombre passE en parametre est negative. Apres, on alloue de la memoire a  */
/* la variable de type char * et en transforme le nombre en chaine avec la   */
/* fonction ft_compute_itoa. On ajoute '\0' a la fin de la chaine de         */
/* caracteres.                                                               */
/*                                                                           */
/*  PARAMETRE :                                                              */
/*   - n : C'est le nombre dont on veut transformer en chaine de caracteres. */
/*                                                                           */
/*  VARIABLES :                                                              */
/*   - *out         : C'est la variable qui va contenir le resultat de la    */
/*                    transformation.                                        */
/*   -  i           : Ce nombre represente le nombre de chiffres qui         */
/*                    represente n.                                          */
/*   -  is_negative : C'est le drapeau qui va permettre d'indiquer que n est */
/*                    positive ou negative. 0 etant considere comme positive.*/
/*                                                                           */
/*  VALEUR DE RETOUR : char *                                                */
/*   - C'est le resultat de la transformation, c'est a dire, la valeur       */
/*     retournee ici est *out.                                               */
/*                                                                           */
/* ************************************************************************* */
char	*ft_itoa(int n)
{
	char	*out;
	int		i;
	int		is_negative;

	is_negative = 0;
	i = ft_intlen(n);
	if (n < 0)
		is_negative = 1;
	out = (char *)malloc(sizeof(char) * (i + is_negative + 1));
	if (out == NULL)
		return (out);
	ft_compute_itoa(out, n, i + is_negative - 1);
	out[i + is_negative] = '\0';
	return (out);
}
