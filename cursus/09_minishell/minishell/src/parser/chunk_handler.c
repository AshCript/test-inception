/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   chunk_handler.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 12:28:36 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/12 23:01:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_add_chunk_cmd(t_chunk **chunk, char **input)
{
	int		cmd_len;
	char	*new_cmd;

	cmd_len = ft_strlen_cmd(*input);
	new_cmd = ft_substr(*input, 0, cmd_len);
	ft_append_chunk(chunk, new_cmd, EMPTY);
	*input += cmd_len;
}

static void	ft_add_chunk_sep(t_chunk **chunk, char **input, t_chunk_type type)
{
	t_chunk	*new_chunk;

	if (type == PIPE)
		new_chunk = ft_append_chunk(chunk, ft_strdup("|"), type);
	else if (type == HEREDOC)
		new_chunk = ft_append_chunk(chunk, ft_strdup("<<"), type);
	else if (type == APPEND)
		new_chunk = ft_append_chunk(chunk, ft_strdup(">>"), type);
	else if (type == REDIR_IN)
		new_chunk = ft_append_chunk(chunk, ft_strdup("<"), type);
	else if (type == REDIR_OUT2)
		new_chunk = ft_append_chunk(chunk, ft_strdup(">|"), type);
	else if (type == REDIR_OUT)
		new_chunk = ft_append_chunk(chunk, ft_strdup(">"), type);
	*input += ft_strlen(new_chunk->value);
}

static void	ft_add_chunk(t_chunk **chunk, char **input)
{
	t_chunk_type	type;

	type = ft_is_separator(*input);
	if (type != EMPTY)
		ft_add_chunk_sep(chunk, input, type);
	else
		ft_add_chunk_cmd(chunk, input);
}

void	ft_create_chunk_list(t_chunk **chunk, char *input)
{
	while (*input)
	{
		while (*input && ft_isblank(*input))
			input++;
		if (*input)
			ft_add_chunk(chunk, &input);
	}
}

int	ft_check_input(t_data *data, int fine)
{
	t_chunk	*chunk;
	t_chunk	*current;

	chunk = NULL;
	current = NULL;
	ft_create_chunk_list(&chunk, data->input);
	current = chunk;
	while (current)
	{
		if (!ft_is_quote_closed(current->value))
			ft_print_unclosed_quote_error(&fine, &data->exit_status);
		else if (current->type == PIPE && (!current->next || !current->prev))
			ft_print_unexpected_chunk(&fine, &data->exit_status, "|");
		else if (fine)
			ft_check_separators(data, current, &fine);
		if (!fine)
			break ;
		current = current->next;
	}
	ft_clean_data_chunks(&chunk);
	if (!fine)
		free(data->input);
	return (fine);
}
