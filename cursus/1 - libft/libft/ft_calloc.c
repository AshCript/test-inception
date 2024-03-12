/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_calloc.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/06 19:05:22 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 11:35:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'allouer de la memoire A un tableau d'elements de   */
/* taille size. C'est un peu comme malloc mais avec la gestion des erreurs au */
/* cas ou il y a une erreur d'allocation memoire. la valeur de chaque adresse */
/* memoire est initialisE A 0, et si nmemb ou size est 0, alors on retourne   */
/* NULL, car malloc va retourner NULL de toute facon.                         */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - nmemb : le nombre d'elements du tableau.                               */
/*   - size  : la taille de chaque element du tableau.                        */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *output : le pointeur retournE apres allocation memoire avec calloc.   */
/*   -       i : Variable compteur qui va iterer jusqu'a nmemb * size - 1.    */
/*                                                                            */
/*  VALEUR DE RETOUR : void *                                                 */
/*   - C'est le pointeur dont on a initialisE ses valeurs avec calloc.        */
/*                                                                            */
/* ************************************************************************** */
void	*ft_calloc(size_t nmemb, size_t size)
{
	char	*output;
	size_t	i;

	i = 0;
	output = (char *)malloc(nmemb * size);
	if (output == NULL)
		return (output);
	while (i < nmemb * size)
		output[i++] = '\0';
	return ((void *)output);
}
