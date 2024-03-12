/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalnum.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 06:03:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 11:50:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include "libft.h"

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de verifier si la valeur ASCII de la variable c     */
/* represente bien une chaine de caractere ou un nombre.                     */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - c : Le nombre en valeur decimal ASCII dont on veut verifier. Si ce    */
/*         nombre est compris entre [65 - 90] [97 - 122] [48 - 57], alors il */
/*         represente bien une caractere alphanumerique.                     */
/*                                                                           */
/*  VARIABLES : Aucune                                                       */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - La fonction retourne la taille de char si le nombre represente une    */
/*     caractere alphanumerique, et 0 sinon.                                 */
/*                                                                           */
/* ************************************************************************* */
int	ft_isalnum(int c)
{
	if (ft_isalpha(c) || ft_isdigit(c))
		return (sizeof (char));
	return (0);
}
