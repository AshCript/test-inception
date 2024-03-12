/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_isalpha.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/02/21 04:54:58 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 11:53:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

/* ************************************************************************* */
/*                                                                           */
/* Cette fonction permet de verifier si la valeur ASCII de la variable c     */
/* represente bien une chaine de caractere.                                  */
/*                                                                           */
/*  PARAMETRES :                                                             */
/*   - c : Le nombre en valeur decimal ASCII dont on veut verifier. Si ce    */
/*         nombre est compris entre [65 - 90] [97 - 122], alors il           */
/*         represente bien une caractere alphabetique.                       */
/*                                                                           */
/*  VARIABLES : Aucune                                                       */
/*                                                                           */
/*  VALEUR DE RETOUR : int                                                   */
/*   - La fonction retourne 1 si le nombre represente une caractere          */
/*     alphabetique, et 0 sinon.                                             */
/*                                                                           */
/* ************************************************************************* */
int	ft_isalpha(int c)
{
	if ((c >= 65 && c <= 90) || (c >= 97 && c <= 122))
		return (1);
	return (0);
}
