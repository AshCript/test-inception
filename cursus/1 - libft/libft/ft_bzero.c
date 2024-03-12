/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_bzero.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 13:45:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 11:36:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'affecter une valeur par defaut (code ASCII \0 = 0  */
/* en decimal) aux n premieres adresses memoires.                             */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *s : Le pointeur dont on veut initialiser sa valeur.                   */
/*   -  n : la taille  maximale representant le nombre d'adresses memoires    */
/*          dont on veut initialiser A 0.                                     */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -    i : Variable compteur des n premiers adresses memoires A            */
/*            initialiser.                                                    */
/*   - *str : Cast de *s en chaine de caracteres afin que l'on puisse         */
/*            appliquer l'initialisation.                                     */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune                                                 */
/*                                                                            */
/* ************************************************************************** */
void	ft_bzero(void *s, size_t n)
{
	size_t		i;
	char		*str;

	i = -1;
	str = s;
	while (++i < n)
		*(str++) = '\0';
}
