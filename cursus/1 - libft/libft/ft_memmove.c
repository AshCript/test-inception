/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memmove.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 15:13:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/16 17:19:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de deplacer les n premiers elements dans src afin de */
/* les palcer dans dest. Leurs types etant non defini A l'avance.             */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *dest : C'est le pointeur de type non defini que l'on va servir comme  */
/*             destination du deplacement.                                    */
/*   - *src  : C'est un pointeur constant de type non defini dont on va       */
/*             deplacer ses elements                                          */
/*  VARIABLE :                                                                */
/*   - i : C'est A la fois le compteur et l'index du nombre d'elements        */
/*         deplacE. il va incrementer                                         */
/*         jusqu'A n - 1 si adresse de dest est inferieure A celle de src.    */
/*         Sinon, il va decrementer de n jusqu'A 0. CelA facilite le          */
/*         deplacement de src dans dest dans la bonne index.                  */
/*                                                                            */
/*  VALEUR DE RETOUR : void * (Pointeur de type non defini)                   */
/*   - C'est le pointeur de destination de la copie (c'est A dire, *dest).    */
/*  - Si dest et src sont NULL, alors on retourne NULL                        */
/*  - Si n est 0, on retourne dest                                            */
/*  - Si n différent de zéro et dest plus petit que src, alors on copie les n */
/*    premiers caractères de src à partir du début de dest.                   */
/*  - Si n différent de zéro et dest supérieure ou égal à src, alors on copie */
/*    les n premiers caractères de src à partir de la fin de dest.            */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memmove(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == NULL && src == NULL)
		return (NULL);
	if (n)
	{
		if (dest < src)
		{
			i = -1;
			while (++i < n)
				*((char *)dest + i) = *((char *)src + i);
		}
		else
		{
			i = n + 1;
			while (--i > 0)
				*((char *)dest + i - 1) = *((char *)src + i - 1);
		}
	}
	return (dest);
}
