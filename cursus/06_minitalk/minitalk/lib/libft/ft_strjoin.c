/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 12:20:50 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/11 19:10:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function concatenates two strings and returns the result of the       */
/* concatenation.                                                             */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *s1 : Pointer to the first character of the first string.              */
/*   - *s2 : Pointer to the first character of the second string.             */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   -   *out : Pointer to the first character of the new string resulting    */
/*              from the concatenation.                                       */
/*   -      i : Counter serving as an index for the out pointer.              */
/*   -      j : Counter serving as an index for the pointers s1 and s2.       */
/*   - s1_len : Contains the length of the string s1 passed as a parameter.   */
/*                                                                            */
/*  RETURN VALUE : char *                                                     */
/*   - It's the pointer pointing to the new string resulting from the         */
/*     concatenation of s1 and s2.                                            */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strjoin(char *s1, char const *s2)
{
	char	*out;
	int		i;
	int		j;
	int		s1_len;

	s1_len = ft_strlen(s1);
	i = -1;
	j = -1;
	out = malloc(sizeof(char) * (s1_len + ft_strlen(s2) + 1));
	if (out == (char *) NULL)
		return (out);
	out[0] = '\0';
	while (s1[++j] != '\0' && ++i >= 0)
		out[i] = s1[j];
	i = s1_len - 1;
	j = -1;
	while (s2[++j] != '\0' && ++i >= 0)
		out[i] = s2[j];
	out[++i] = '\0';
	free(s1);
	return (out);
}
