/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 14:40:31 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 18:38:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de chercher une occurrence de la valeur ASCII d'un   */
/* nombre dans les n premiers elements d'un pointeur de type non dEfini A     */
/* l'avance puis de retourner un nouveau element A partir de l'indice oU on a */
/* trouvE la valeur ASCII de c dans s. C'est un peut comme ft_strchr mais ici,*/
/* le type est non dEfini alors que dans ft_strchr, on connait le type du     */
/* pointeur A l'avance.                                                       */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *s : C'est le pointeur dont le type est non defini. On recherche       */
/*          l'occurrence de c dans ca.                                        */
/*   -  c : C'est le nombre avec lequel on cherche sa valeur ASCII dans s     */
/*   -  n : C'est la taille maximale dans *s pour rechercher l'occurrence de  */
/*          c dans s                                                          */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - i : C'est l'indice que l'on incremente jusqu'A ce qu'on trouve une     */
/*         occurrence de la valeur ASCII de c dans s.                         */
/*                                                                            */
/*  VALEUR DE RETOUR : void * (Pointeur de type indefini.)                    */
/*   - Si on trouve une occurrence de c jusqu'A l'indice n - 1, alors, on     */
/*     renvoie le pointeur s commencant A l'indice i.                         */
/*   - Si on n'a rien trouvE, alors on retourne NULL.                         */
/*                                                                            */
/* ************************************************************************** */
void	*ft_memchr(const void *s, int c, size_t n)
{
	size_t			i;

	if (n == 0)
		return (NULL);
	i = -1;
	while (++i < n)
		if (*((unsigned char *)s + i) == (unsigned char)c)
			return ((void *)s + i);
	return (NULL);
}
