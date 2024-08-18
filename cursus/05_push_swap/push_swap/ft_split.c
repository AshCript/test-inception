/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 09:46:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "lib_push_swap.h"
#include <stdio.h>

static int ft_count_words(char *str, char splitter)
{
	int	count;
	int	is_splitter;

	count = 0;
	while (*str)
	{
		is_splitter = 1;
		while (*str == splitter)
			str++;
		while (*str && *str != splitter)
		{
			if (is_splitter)
			{
				count++;
				is_splitter = 0;
			}
			str++;
		}
	}
	return (count);
}

static char *ft_get_next_word(char *str, char splitter)
{
	static int	cursor = 0;
	char		*next_word;
	int			len;
	int			i;

	len = 0;
	i = -1;
	while (str[cursor] == splitter)
		cursor++;
	while (str[cursor + len] && str[cursor + len] != splitter)
		len++;
	next_word = (char *)malloc(sizeof(char) * (len + 1));
	if (!next_word)
		return (NULL);
	while (str[cursor] && (str[cursor] != splitter))
		next_word[++i] = str[cursor++];
	next_word[i + 1] = '\0';
	//printf("- %s...\n", next_word);
	return (next_word);
}

char	**ft_split(char *str, char splitter)
{
	int		nb_words;
	int		i;
	char	**out;

	nb_words = ft_count_words(str, splitter);
	if (!nb_words)
		exit(1);
	out = (char **)malloc(sizeof(char *) * (nb_words + 2));
	if (!out)
		return (NULL);
	i = 0;
	while (nb_words-- >= 0)
		out[i++] = ft_get_next_word(str, splitter);
	out[i] = NULL;
	return (out);
}
