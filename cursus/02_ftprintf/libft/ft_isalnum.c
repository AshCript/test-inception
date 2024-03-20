/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 06:03:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 12:46:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************* */
/*                                                                           */
/* This function checks whether the ASCII value of the variable c represents */
/* a character or a number.                                                  */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - c : The decimal ASCII value of the variable we want to check. If this */
/*         number is between [65 - 90][97 - 122][48 - 57], then it           */
/*         represents an alphanumeric character.                             */
/*                                                                           */
/*  VARIABLES : None                                                         */
/*                                                                           */
/*  RETURN VALUE : int                                                       */
/*   - The function returns the size of char if the number represents an     */
/*     alphanumeric character, and 0 otherwise.                              */
/*                                                                           */
/* ************************************************************************* */
int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (sizeof (char));
	return (0);
}
