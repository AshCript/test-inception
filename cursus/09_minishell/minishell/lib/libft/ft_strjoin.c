/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strjoin.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 12:20:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/12 13:51:10 by mfidimal         ###   ########.fr       */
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
char	*ft_strjoin(char const *s1, char const *s2)
{
	int		i;
	int		j;
	char	*str;

	if (!s1 || !s2)
		return (NULL);
	str = malloc(sizeof(char) * (ft_strlen(s1) + ft_strlen(s2) + 1));
	if (!str)
		return (NULL);
	i = -1;
	j = -1;
	while (s1[++j])
		str[++i] = s1[j];
	j = -1;
	while (s2[++j])
		str[++i] = s2[j];
	str[i + 1] = '\0';
	return (str);
}
