/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isprint.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/25 10:58:13 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 12:37:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de verifier si la valeur ASCII de la variable c     */
/* represente bien une chaine de caractere printable.                        */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - c : Le nombre en valeur decimal ASCII dont on veut verifier. Si ce    */
/*         nombre est compris entre [0 - 31] ou 127, alors il represente     */
/*         bien une caractere printable.                                     */
/*                                                                           */
/*  VARIABLES : Aucune                                                       */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - La fonction retourne 1 si le nombre represente une caractere          */
/*     printable, et 0 sinon.                                                */
/*                                                                           */
/* ************************************************************************* */
int	ft_isprint(int c)
{
	if (c <= 31 || c >= 127)
		return (0);
	return (1);
}
