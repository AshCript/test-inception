/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 21:49:27 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/12 13:51:23 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function duplicates a constant string to a new pointer.               */
/*                                                                            */
/*  PARAMETER :                                                               */
/*   - *s : Pointer to the first character of the string to be duplicated.    */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *str : Pointer that will be used to hold each duplicated character     */
/*            from s.                                                         */
/*   -    i : Counter that will serve as an index for str and s.              */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - It's the pointer to the first new character that has just been         */
/*     duplicated.                                                            */
/*                                                                            */
/* ************************************************************************** */

char	*ft_strdup(const char *src)
{
	char	*str;
	int		i;

	i = 0;
	while (src[i])
		i++;
	str = malloc(sizeof(char) * (i + 1));
	if (!str)
		return (NULL);
	i = -1;
	while (src[++i])
		str[i] = src[i];
	str[i] = '\0';
	return (str);
}
