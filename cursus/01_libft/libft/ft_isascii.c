/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 15:45:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:49:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* This function checks whether the ASCII value of the c variable represents */
/* an ASCII character.                                                       */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - c : The decimal ASCII value of the variable we want to check. If this */
/*         number is between [0 - 127], then it represents an ASCII          */
/*         character.                                                        */
/*                                                                           */
/*  VARIABLES : None.                                                        */
/*                                                                           */
/*  RETURN VALUE : int                                                       */
/*   - The function returns 1 if the number represents an ASCII character,   */
/*     and 0 otherwise.                                                      */
/*                                                                           */
/* ************************************************************************* */
int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
