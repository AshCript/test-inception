/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/20 13:49:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
//#include <stdio.h>
#include "libft.h"

static int	ft_count_words(char const *str, char splitter)
{
	int	count;
	int	i;
	int	is_splitter;

	count = 0;
	i = 0;
	while (str[i])
	{
		is_splitter = 1;
		while (str[i] == splitter)
			i++;
		while (str[i] && str[i] != splitter)
		{
			if (is_splitter)
			{
				count++;
				is_splitter = 0;
			}
			i++;
		}
	}
	return (count);
}

static char	**ft_get_words(char **out, char const *str, char splitter, int nb_words)
{
	int			cursor;
	int			len;
	int			i;
	int			out_index;

	cursor = 0;
	out_index = -1;
	while (++out_index < nb_words)
	{
		len = 0;
		while (str[cursor] == splitter)
			cursor++;
		while (str[cursor + len] && str[cursor + len] != splitter)
			len++;
		out[out_index] = (char *)malloc(sizeof(char) * (len + 1));
		if (!out[out_index])
			return (NULL);
		i = -1;
		while (++i < len)
			out[out_index][i] = str[cursor + i];
		out[out_index][i] = '\0';
		cursor += i;
	}
	out[out_index] = NULL;
	return (out);
}

char	**ft_split(char const *str, char splitter)
{
	int		nb_words;
	char	**out;

	nb_words = ft_count_words(str, splitter);
	if (!nb_words)
		return(NULL);
	out = (char **)malloc(sizeof(char *) * (nb_words + 2));
	if (!out)
		return (NULL);
	out = ft_get_words(out, str, splitter, nb_words);
	return (out);
}
