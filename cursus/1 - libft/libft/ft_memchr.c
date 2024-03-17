/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_memchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/02 14:40:31 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 17:22:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function searches for an occurrence of the ASCII value of a number    */
/* within the first n elements of a pointer of undefined type and then        */
/* returns a new element starting from the index where we found the ASCII     */
/* value of c in s. it's a bit like ft_strchr but here, the type is undefined */
/* whereas in ft_strchr, we know the type of the pointer in advance.          */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s : It's the pointer of undefined type. We search for the occurrence  */
/*          of c in it.                                                       */
/*   -  c : It's the number whose ASCII value we're looking for in s.         */
/*   -  n : It's the maximum size in *s to search for the occurrence of c in  */
/*          s.                                                                */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - i : It's the index that we increment until we find an occurrence of    */
/*         the ASCII value of c in s.                                         */
/*                                                                            */
/*  RETURN VALUE : void * (Pointer of undefined type.)                        */
/*   - If we find an occurrence of c up to index n - 1, then we return the    */
/*     pointer s starting from index i.                                       */
/*   - If we find nothing, then we return NULL.                               */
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
