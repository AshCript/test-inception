/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memset.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 13:26:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/16 18:23:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de remplacer les n premiers elements d'un pointeur   */
/* de type non defini avec un entier representant un code ASCII.              */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *s : Pointeur de type non defini dont on va remplacer les n premiers   */
/*          elements.                                                         */
/*   -  c : C'est le nombre representant un code ASCII que l'on va utiliser   */
/*          comme valeur de remplacement des n premiers elements de s.        */
/*   -  n : C'est le nombre nombre d'elements que l'on va remplacer. On le    */
/*          decremente jusqu'A atteindre 0, puis on sort de la boucle.        */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str : Pointeur de type char * que l'on va utiliser temporairement     */
/*            pour stocker (caster) le parametre s.                           */
/*                                                                            */
/*  VALEUR DE RETOUR : void * (pointeur de type non defini)                   */
/*   - C'est le pointeur apres le remplacement des n premiers elements par c  */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memset(void *s, int c, size_t n)
{
	char	*str;

	str = s;
	while (n--)
		*str++ = c;
	return (s);
}
