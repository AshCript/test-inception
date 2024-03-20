/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 10:58:13 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 13:01:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* This function checks whether the ASCII value of the c variable represents */
/* a printable character.                                                    */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - c : The decimal ASCII value of the variable we want to check. If this */
/*         number is between [0 - 31] or 127, then it represents a printable */
/*         character.                                                        */
/*                                                                           */
/*  VARIABLES : None.                                                        */
/*                                                                           */
/*  RETURN VALUE : int                                                       */
/*   - The function returns 1 if the number represents a printable character,*/
/*     and 0 otherwise.                                                      */
/*                                                                           */
/* ************************************************************************* */
int	ft_isprint(int c)
{
	if (c <= 31 || c >= 127)
		return (0);
	return (1);
}
