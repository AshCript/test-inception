/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 05:21:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:49:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* This function checks whether the ASCII value of the c variable represents */
/* a number.                                                                 */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - c : The decimal ASCII value of the variable we want to check. If this */
/*         number is between [48 - 57], then it represents a numeric         */
/*         character.                                                        */
/*                                                                           */
/*  VARIABLES : None.                                                        */
/*                                                                           */
/*  RETURN VALUE : int                                                       */
/*   - The function returns 1 if the number represents a numeric character   */
/*     and 0 otherwise.                                                      */
/*                                                                           */
/* ************************************************************************* */
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
