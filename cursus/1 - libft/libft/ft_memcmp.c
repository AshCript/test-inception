/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcmp.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 16:40:17 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 18:45:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de comparer deux pointeurs de types non defini A     */
/* l'avance jusqu'A l'indice n - 1 au maximum. C'est un peu comme ft_strcmp   */
/* mais ici, les types des pointeurs sont indefini alors que dans ft_strcmp,  */
/* on connait que le pointeur est de type chr *.                              */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *s1 : C'est le premier pointeur de type non defini que l'on va         */
/*           comparer avec le deuxieme pointeur.                              */
/*   - *s2 : C'est le deuxieme pointeur de type non defini que l'on va        */
/*           comparer avec le premier pointeur.                               */
/*   -   n : C'est le nombre d'element maximale A comparer.                   */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str1 : Pointeur de type unsigned char afin de pouvoir caster s1 et de */
/*             pouvoir appliquer la comparaison.                              */
/*   - *str2 : Pointeur de type unsigned char afin de pouvoir caster s2 et de */
/*             pouvoir appliquer la comparaison.                              */
/*   N.B. : On a utilisE unsigned char, car cela represente une valeur entre  */
/*          [0 et 255], c'est A dire 2^8 - 1. D'ailleurs, size_t est un type  */
/*          positif.                                                          */
/*                                                                            */
/*  VALEUR DE RETOUR : int                                                    */
/*   - C'est la difference numerique (en decimal) entre l'element courrant    */
/*     pointE par s1 et l'element courrant pointE par s2. s'il n'y a pas de   */
/*     difference, alors on retourne 0.                                       */
/*                                                                            */
/* ************************************************************************** */
int	ft_memcmp(const void *s1, const void *s2, size_t n)
{
	unsigned char	*str1;
	unsigned char	*str2;

	str1 = (unsigned char *)s1;
	str2 = (unsigned char *)s2;
	if (n == 0)
		return (0);
	while (*str1 == *str2 && --n)
	{
		str1++;
		str2++;
	}
	return (*str1 - *str2);
}
