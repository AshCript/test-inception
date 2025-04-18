/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strchr.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/29 05:40:41 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/05 15:38:07 by as-rakot         ###   ########.fr       */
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
char	*ft_strchr(const char *string, int searchedChar)
{
	int	i;

	i = -1;
	while (string[++i])
		if (string[i] == (unsigned char)searchedChar)
			return ((char *)&string[i]);
	if (string[i] == (unsigned char)searchedChar)
		return ((char *)&string[i]);
	return (NULL);
}
