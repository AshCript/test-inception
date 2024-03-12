/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isascii.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/24 15:45:46 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 12:30:42 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de verifier si la valeur ASCII de la variable c     */
/* represente bien une ASCII.                                                */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - c : Le nombre en valeur decimal ASCII dont on veut verifier. Si ce    */
/*         nombre est compris entre [0 - 127], alors il represente bien une  */
/*         caractere ASCII.                                                  */
/*                                                                           */
/*  VARIABLES : Aucune                                                       */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - La fonction retourne 1 si le nombre represente caractere ASCII, et 0  */
/*     sinon.                                                                */
/*                                                                           */
/* ************************************************************************* */
int	ft_isascii(int c)
{
	if (c >= 0 && c <= 127)
		return (1);
	return (0);
}
