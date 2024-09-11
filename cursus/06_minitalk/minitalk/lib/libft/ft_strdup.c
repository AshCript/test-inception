/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strdup.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/07 21:49:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/11 18:31:32 by as-rakot         ###   ########.fr       */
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
char	*ft_strdup(const char *s)
{
	char	*str;
	int		i;

	i = -1;
	str = (char *)malloc(sizeof(char) * (ft_strlen(s) + 1));
	if (str == NULL)
		return (str);
	while (s[++i] != '\0')
		str[i] = s[i];
	str[i] = '\0';
	return (str);
}
