/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_split.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/18 08:18:41 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 17:58:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>

static int	ft_count_words(char *str, char splitter)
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

static char	**ft_get_words(char **out, char *str, char splitter, int nb_words)
{
	int			cursor;
	char		*next_word;
	int			len;
	int			i;
	int			out_index;

	len = 0;
	i = -1;
	cursor = 0;
	out_index = -1;
	while (++out_index < nb_words)
	{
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
		out[out_index] = next_word;
		free(next_word);
	}
	out[out_index] = NULL;
	return (out);
}

char	**ft_split(char *str, char splitter)
{
	int		nb_words;
	char	**out;

	nb_words = ft_count_words(str, splitter);
	if (!nb_words)
		exit(1);
	out = (char **)malloc(sizeof(char *) * (nb_words + 2));
	if (!out)
		return (NULL);
	ft_get_words(out, str, splitter, nb_words);
	return (out);
}
