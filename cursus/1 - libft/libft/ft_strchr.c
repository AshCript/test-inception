/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/29 05:40:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 18:29:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function searches for the ASCII value of a character in a string and  */
/* returns the substring from the found element to the end of the string. If  */
/* nothing is found, it returns NULL.                                         */
/*                                                                            */
/*  PARAMETERS:                                                               */
/*   - *s : Pointer to the first character of the string in which we'll       */
/*          search for the occurrence of the ASCII value of a character.      */
/*   -  c : ASCII value of a character.                                       */
/*                                                                            */
/*  VARIABLES:                                                                */
/*   -       i : Index of the parameter s that will serve as a counter.       */
/*   - str_len : It will contain the length of the string pointed to by the   */
/*               parameter s.                                                 */
/*   -  c_char : Cast of c into a char.                                       */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - The string starting to the first occurrence of c found in s pointer or */
/*     NULL if nothing found.                                                 */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strchr(const char *s, int c)
{
	int		i;
	int		str_len;
	char	c_char;

	i = -1;
	c_char = c;
	str_len = ft_strlen(s);
	while (++i <= str_len)
		if (*(s + i) == c_char)
			return ((char *)(s + i));
	return (NULL);
}
