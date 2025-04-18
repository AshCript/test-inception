/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_handler2.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/24 11:51:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/12 18:26:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_is_quote_closed(char *str)
{
	int	i;
	int	in_sq;
	int	in_dq;

	in_sq = 0;
	in_dq = 0;
	i = 0;
	while (str[i])
	{
		if (str[i] == '"' && !in_sq && ++i)
		{
			in_dq = !in_dq;
			continue ;
		}
		if (str[i] == '\'' && !in_dq && ++i)
		{
			in_sq = !in_sq;
			continue ;
		}
		i++;
	}
	if (in_sq || in_dq)
		return (0);
	return (1);
}

void	ft_check_separators(t_data *data, t_chunk *chunk, int *fine)
{
	if (chunk->type == REDIR_IN || chunk->type == REDIR_OUT
		|| chunk->type == REDIR_OUT2 || chunk->type == HEREDOC
		|| chunk->type == APPEND)
	{
		if (!chunk->next)
		{
			ft_preprocess_heredoc(data);
			ft_print_unexpected_chunk(fine, &data->exit_status, "newline");
		}
		else if (chunk->next && chunk->next->type != EMPTY)
		{
			ft_print_unexpected_chunk(fine, &data->exit_status,
				chunk->next->value);
			ft_preprocess_heredoc(data);
			if (data->exit_status != 130)
				data->exit_status = 2;
		}
	}
	else
		*fine = 1;
}

t_chunk_type	ft_is_separator(char *str)
{
	if (!str || !(*str))
		return (EMPTY);
	if (!ft_strncmp(str, "|", 1))
		return (PIPE);
	else if (!ft_strncmp(str, "<<", 2))
		return (HEREDOC);
	else if (!ft_strncmp(str, ">>", 2))
		return (APPEND);
	else if (!ft_strncmp(str, "<", 1))
		return (REDIR_IN);
	else if (!ft_strncmp(str, ">|", 2))
		return (REDIR_OUT2);
	else if (!ft_strncmp(str, ">", 1))
		return (REDIR_OUT);
	return (EMPTY);
}

t_chunk	*ft_create_chunk(char *value, t_chunk_type type)
{
	t_chunk	*chunk;

	if (!value)
		return (NULL);
	chunk = (t_chunk *)malloc(sizeof(t_chunk));
	if (!chunk)
		return (NULL);
	chunk->value = value;
	chunk->type = type;
	chunk->prev = NULL;
	chunk->next = NULL;
	return (chunk);
}

t_chunk	*ft_append_chunk(t_chunk **chunk, char *str, t_chunk_type type)
{
	t_chunk	*new_chunk;
	t_chunk	*current;

	new_chunk = ft_create_chunk(str, type);
	if (!new_chunk)
		return (NULL);
	if (!*chunk)
		*chunk = new_chunk;
	else
	{
		current = *chunk;
		while (current->next)
			current = current->next;
		current->next = new_chunk;
		new_chunk->prev = current;
	}
	return (new_chunk);
}
