/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_handler2.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 17:51:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/15 10:16:25 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	ft_count_words(char *str)
{
	int		count;
	char	quote;

	count = 0;
	if (!str)
		return (0);
	while (*str)
	{
		if (*str == '"' || *str == '\'')
		{
			quote = *str;
			str++;
			while (*str && *str != quote)
				str++;
			if (*str)
				str++;
		}
		else
			while (*str && *str != '"' && *str != '\'')
				str++;
		count++;
	}
	return (count);
}

static void	ft_str_append_chunk(char ***str, char **chunks)
{
	ft_str_append(*str, *chunks);
	free(*chunks);
}

int	ft_parse_cmd(t_data *data, char **str, int expand)
{
	char	**chunks;
	int		len;
	int		i;
	int		j;

	i = 0;
	j = 0;
	if (!(*str))
		return (1);
	len = ft_count_words(*str);
	chunks = ft_calloc(sizeof(char *), len + 1);
	if (!chunks)
		return (0);
	while ((*str)[j])
		chunks[i++] = ft_parse_chunk(data, (*str) + j, &j, expand);
	free(*str);
	*str = NULL;
	i = -1;
	while (++i < len)
		ft_str_append_chunk(&str, &chunks[i]);
	free(chunks);
	return (1);
}
