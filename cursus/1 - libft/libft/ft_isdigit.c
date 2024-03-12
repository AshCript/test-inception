/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isdigit.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 05:21:28 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 12:33:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de verifier si la valeur ASCII de la variable c     */
/* represente bien un nombre.                                                */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - c : Le nombre en valeur decimal ASCII dont on veut verifier. Si ce    */
/*         nombre est compris entre [48 - 57], alors il represente bien une  */
/*         caractere numerique.                                              */
/*                                                                           */
/*  VARIABLES : Aucune                                                       */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - La fonction retourne 1 si le nombre represente une caractere          */
/*     numerique, et 0 sinon.                                                */
/*                                                                           */
/* ************************************************************************* */
int	ft_isdigit(int c)
{
	if (c >= '0' && c <= '9')
		return (1);
	return (0);
}
