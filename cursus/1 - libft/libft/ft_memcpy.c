/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memcpy.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 14:59:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/16 17:11:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de copier les elements de src vers le pointeur dest. */
/* Les types etant non definis A l'avance. C'est un peu comme ft_strncpy mais */
/* ici, les types des pointeurs sont indefini alors que dans ft_strncpy, on   */
/* connait que les pointeurs *dest et *src sont de type char *.               */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *dest : C'est le pointeur de type non defini que l'on va servir comme  */
/*             destination de la copie.                                       */
/*   -  *src : C'est le pointeur de type non defini que l'on va copier.       */
/*   -     n : C'est le nombre d'elements maximal A copier.                   */
/*                                                                            */
/*  VARIABLE :                                                               */
/*   - i : C'est le compteur de nombre d'elements copiE. il va incrementer    */
/*         jusqu'A atteindre la valeur n - 1                                  */
/*                                                                            */
/*  VALEUR DE RETOUR : void * (Pointeur de type non defini)                   */
/*   - C'est le pointeur de destination de la copie (c'est A dire, *dest). Si */
/*     les pointeurs dest et src sont tous les deux NULL, alors on retourne   */
/*     directement NULL.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memcpy(void *dest, const void *src, size_t n)
{
	size_t	i;

	if (dest == NULL && src == NULL)
		return (NULL);
	i = -1;
	while (++i < n)
		*((char *)dest + i) = *((char *)src + i);
	return (dest);
}
