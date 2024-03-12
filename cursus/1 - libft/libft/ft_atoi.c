/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_atoi.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/03 12:40:29 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 11:11:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ****************************************************************** */
/*                                                                    */
/* Cette fonction permet de determiner la longueur en tant que chaine */
/* de caracteres d'un nombre.                                         */
/*                                                                    */
/*  Parametre :                                                       */
/*   - *s : Chaine de caracteres representant un entier.              */
/*                                                                    */
/*  Variables :                                                       */
/*   - c : Variable qui sert de compteur.                             */
/*                                                                    */
/*  Valeur de retour : int                                            */
/*     - La longueur du nombre passE en parametre de la fonction.     */
/*                                                                    */
/* ****************************************************************** */
int	ft_strintlen(const char *s)
{
	int	c;

	c = 0;
	while (s[c] && ft_isdigit((int)s[c]))
		c++;
	return (c);
}

/* *********************************************************** */
/*                                                             */
/* Cette fonction permet de determiner la valeur d'un nompre n */
/* a la puissance p.                                           */
/*                                                             */
/*  Parametres :                                               */
/*   - n : Le nombre dont on veut determiner sa puissance.     */
/*   - p : La puissance que l'on applique a n.                 */
/*                                                             */
/*  Variables :                                                */
/*   - i   : compteur de puissance.                            */
/*   - out : le resultat de calcul que l'on va retourner.      */
/*                                                             */
/*  Valeur de retour : int                                     */
/*   - Un entier representant la valeur de n a la puissance p. */
/*                                                             */
/* *********************************************************** */
int	ft_pow(int n, int p)
{
	int	i;
	int	out;

	if (p == 0)
		return (1);
	out = n;
	i = 0;
	while (++i < p)
		out *= n;
	return (out);
}

/* ************************************************************************ */
/*                                                                          */
/* Cette fonction permet de transformer une chaine de caractere             */
/* en entier signE.                                                         */
/*                                                                          */
/*  Parametre :                                                             */
/*   - *nptr : Une chaine de caracteres constante dont on veut determiner   */
/*             sa valeur entier.                                            */
/*                                                                          */
/*  Variables :                                                             */
/*   - sign : Cette variable represente le signe de la chaine s'elle est    */
/*            negative ou positive.                                         */
/*   - len  : Cette variable represente la longueur de la chaine apres      */
/*            suppression des blanks et du signe.                           */
/*   - out  : Cette variable represente la valeur entiere de la chaine que  */
/*            la fonction va retourner.                                     */
/*   - i    : Cette variable est un compteur, necessaire au calcul de la    */
/*            valeur de retour. Elle permet de calculer A chaque iteration, */
/*            la puissance de 10 de chaque nombre en fonction de sa valeur. */
/*                                                                          */
/*  Valeur de retour : int                                                  */
/*   - C'est le resultat entier retournE par la transformation de la chaine */
/*     de caractere en entree.                                              */
/* ************************************************************************ */
int	ft_atoi(const char *nptr)
{
	int	sign;
	int	len;
	int	out;
	int	i;

	out = 0;
	len = 0;
	i = -1;
	sign = 1;
	while ((int)*nptr == 32 || ((int)*nptr > 8 && (int)*nptr <= 13))
		nptr++;
	if (*nptr == '-')
	{
		nptr++;
		sign = -1;
	}
	else if (*nptr == '+')
		nptr++;
	len = ft_strintlen(nptr);
	while (++i < len)
		out += (sign) * (nptr[i] - '0') * ft_pow(10, len - 1 - i);
	return (out);
}
