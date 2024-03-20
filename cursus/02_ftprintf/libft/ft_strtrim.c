/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_strtrim.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 13:01:10 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 17:07:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de determiner l'index de debut ou de fin de la       */
/* chaine de caractere en fonction du parametre set. Si on ne trouve pas      */
/* d'occurrence de set au debut ou a la fin de str, alors, la fonction        */
/* retourne respectivement l'index de fin + 1 pour la recherche dans le debut */
/* et l'index de debut - 1 pour la recherche dans la fin.                     */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *str  : pointeur du debut de la chaine de caracteres a trimmer.        */
/*   - *set  : pointeur du debut de la chaine de caracteres avec laquelle on  */
/*            trime str.                                                      */
/*   - index : ce parametre indique l'index de debut de la recherche de set   */
/*             dans str.                                                      */
/*   - incr  : ce parametre permet de savoir si on doit incrementer           */
/*             plutot decrementer, en fonction de l'index de debut de la      */
/*             recherche de set dans str. Sa valeur est 1 si incrementation,  */
/*             et -1 si decrementation.                                       */
/*                                                                            */
/*  VARIABLES : Aucune                                                        */
/*                                                                            */
/*  VALEUR DE RETOUR : int                                                    */
/*   - C'est l'index de str deja nettoye, c'est a dire, sans les chaines dans */
/*     le parametre set, a partir du debut ou a partir de la fin, en fonction */
/*     du parametre incr.                                                     */
/*                                                                            */
/* ************************************************************************** */
static int	ft_calc_trim(char const *str, char const *set, int index, int incr)
{
	while (1)
	{
		if (!ft_strchr(set, str[index]))
			break ;
		index += incr;
	}
	return (index);
}

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de trimmer une chaine de caracteres en fonction      */
/* d'une sous-chaine de caracteres.                                           */
/*    - Si la sous-chaine est vide, alors on retourne tout simplement s1.     */
/*    - Si on obtient une indice de debut superieure a l'indice de fin, alors */
/*      ca veut dire qu'on n'a pas trouvE la sous-chaine dans la chaine dont  */
/*      on veut trimmer, et bien, on retourne une chaine vide dans ce cas.    */
/*    - Si on a une erreur d'allocation de memoire, on retourne NULL.         */
/*    - Enfin si tout ce passe bien, on retourne la nouvelle chaine trimmEe.  */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *s1  : Pointeur du debut de la chaine de caractere a trimmer.          */
/*   - *set : Pointeur du debut de la sous-chaine dont on doit utiliser pour  */
/*            trimmer s1.                                                     */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *out  : Pointeur que l'on va utiliser pour contenir la nouvelle chaine */
/*            trimmEe si elle existe.                                         */
/*   - start : Indice du debut de la chaine nettoyEe (c'est A dire, sans la   */
/*             sous-chaine set au debut).                                     */
/*   - end   : Indice de la fin de la chaine nettoyEe (c'est A dire, sans la  */
/*             sous-chaine set A la fin).                                     */
/*   - i     : Compteur qui va servir A ajouter la chaine trimmEe dans le     */
/*             pointeur *out.                                                 */
/*                                                                            */
/*  VALEUR DE RETOUR : char *                                                 */
/*   - La chaine de caractere trimmEe ou NULL.                                */
/*                                                                            */
/* ************************************************************************** */
char	*ft_strtrim(char const *s1, char const *set)
{
	char	*out;
	int		start;
	int		end;
	int		i;

	if (*set == '\0')
		return (ft_strdup(s1));
	start = ft_calc_trim(s1, set, 0, 1);
	end = ft_calc_trim(s1, set, ft_strlen(s1) - 1, -1);
	if (start > end)
	{
		out = malloc(sizeof(char));
		if (out == NULL)
			return (out);
		*out = '\0';
		return (out);
	}
	out = malloc(sizeof(char) * (end - start + 2));
	if (out == NULL)
		return (out);
	i = start - 1;
	while (++i <= end)
		out[i - start] = s1[i];
	out[i - start] = '\0';
	return (out);
}
