/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc_handler2.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 00:06:25 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:09:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/minishell.h"

static int	ft_check(t_chunk *chunk, int i)
{
	if (i && ft_get_signal() == SIGINT)
		return (0);
	if (ft_is_separator(chunk->value) && chunk->next
		&& ft_is_separator(chunk->next->value))
		return (0);
	return (1);
}

static void	ft_run_heredoc(t_data *data, t_chunk *current,
		int *heredoc_processed)
{
	char	*delimiter;
	int		fd;

	fd = -1;
	if (current->type == HEREDOC && current->next
		&& !ft_is_separator(current->next->value))
	{
		delimiter = ft_prepare_delimiter(current->next->value);
		ft_process_heredoc(data, &fd, &delimiter, 0);
		free(delimiter);
		*heredoc_processed = 1;
		current = current->next;
	}
}

int	ft_count_heredoc_delimiter_words(char *s)
{
	int	i;
	int	in_sq;
	int	in_dq;

	i = 0;
	in_sq = 0;
	in_dq = 0;
	while (*s)
	{
		if (*s == '"' && !in_sq && s++)
		{
			in_dq = !in_dq;
			continue ;
		}
		if (*s == '\'' && !in_dq && s++)
		{
			in_sq = !in_sq;
			continue ;
		}
		if ((in_sq || in_dq || (!in_sq && !in_dq)) && s++)
			i++;
	}
	return (i);
}

void	ft_get_final_delimiter(char **delimiter, char *s)
{
	int		in_sq;
	int		in_dq;
	char	*delim;

	in_sq = 0;
	in_dq = 0;
	delim = *delimiter;
	while (*s)
	{
		if (*s == '"' && !in_sq && s++)
		{
			in_dq = !in_dq;
			continue ;
		}
		if (*s == '\'' && !in_dq && s++)
		{
			in_sq = !in_sq;
			continue ;
		}
		if (in_sq || in_dq || (!in_sq && !in_dq))
			*(delim++) = *(s++);
	}
	*delim = '\0';
}

void	ft_preprocess_heredoc(t_data *data)
{
	t_chunk	*chunk;
	t_chunk	*current;
	int		heredoc_processed;

	chunk = NULL;
	current = NULL;
	heredoc_processed = 0;
	ft_create_chunk_list(&chunk, data->input);
	current = chunk;
	while (current)
	{
		if (!ft_check(current, heredoc_processed))
			break ;
		ft_run_heredoc(data, current, &heredoc_processed);
		if (current)
			current = current->next;
	}
	ft_clean_data_chunks(&chunk);
}
