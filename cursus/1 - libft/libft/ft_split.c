/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/08 14:54:53 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/09 18:16:49 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stddef.h>
#include <stdlib.h>
#include "libft.h"

/* **************************************************** */
/*                                                      */
/* Cette fonction permet de compter le nombre de blocks */
/* necessaires pour le tableau de chaines de caracteres */
/*                                                      */
/* **************************************************** */
int	ft_count_blocks(char const *s, char c)
{
	int	tab_len;
	int	i;
	int	is_block;

	tab_len = 0;
	i = -1;
	is_block = 0;
	if (ft_strlen(s) == 0)
		return (0);
	while (s[++i] != '\0')
		if (s[i] == c)
			is_block = 0;
	else if (s[i] != c && !is_block)
		is_block = ++tab_len;
	return (tab_len);
}

/* **************************************************************** */
/*                                                                  */
/* Pour eviter des erreurs de calcul de l'allocation memoire,       */
/* j'ai directement travaillE avec le pointeur s, en utilisant      */
/* l'indexation memoire offert par le pointeur au lieu de le        */
/* mettre dans de fonctions sEparEes. Ainsi, l'allocation memoire   */
/* ne peux plus causer d'ennuis, et il suffit d'utiliser uniquement */
/* une fonction ft_count_blocks.                                    */
/*                                                                  */
/* **************************************************************** */
char	**ft_split(char const *s, char c)
{
	char	**out;
	int		len;
	int		i;
	int		j;

	i = 0;
	len = ft_count_blocks(s, c);
	out = (char **)malloc(sizeof(char *) * (len + 1));
	while (*s)
	{
		if (*s == c && s++)
			continue ;
		j = 0;
		while (s[j] && s[j] != c)
			j++;
		out[i] = (char *)malloc(sizeof(char) * (j + 1));
		ft_strlcpy(out[i], s, j + 1);
		out[i][j] = '\0';
		i++;
		s += j;
	}
	out[i] = NULL;
	return (out);
}
