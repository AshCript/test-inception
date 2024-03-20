/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 04:54:58 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 12:49:58 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* This function checks whether the ASCII value of the c variable represents */
/* a character.                                                              */
/*                                                                           */
/*  PARAMETERS :                                                             */
/*   - c : The decimal ASCII value of the variable we want to check. If this */
/*         number is between [65 - 90][97 - 122], then it represents an      */
/*         alphabetical character.                                           */
/*                                                                           */
/*  VARIABLES : None.                                                        */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - The function returns 1 if the number represents an alphabetical       */
/*     character, and 0 otherwise.                                           */
/*                                                                           */
/* ************************************************************************* */
int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}
