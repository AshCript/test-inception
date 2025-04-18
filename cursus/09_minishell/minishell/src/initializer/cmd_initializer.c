/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_initializer.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:41:56 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:20:38 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_handle_redirection(t_data *data, t_chunk *chunk, t_cmd *cmd,
		int *fd)
{
	int	file_initialized;

	ft_parse_cmd(data, &chunk->next->value, 1);
	file_initialized = ft_init_file(data, chunk, fd);
	if (!file_initialized)
	{
		cmd->create_file_err = TRUE;
		*fd = -1;
	}
}

void	ft_init_cmd_fds(t_data *data, t_chunk *chunk, t_cmd *cmd)
{
	while (chunk && chunk->type != PIPE)
	{
		if (ft_get_signal() == SIGINT)
		{
			cmd->fd[0] = -1;
			cmd->fd[1] = -1;
		}
		else if (chunk->type == REDIR_IN)
			ft_handle_redirection(data, chunk, cmd, &cmd->fd[0]);
		else if (chunk->type == REDIR_OUT || chunk->type == REDIR_OUT2
			|| chunk->type == APPEND)
			ft_handle_redirection(data, chunk, cmd, &cmd->fd[1]);
		if (cmd->fd[1] == -1 || cmd->fd[0] == -1)
			return ;
		chunk = chunk->next;
	}
}

void	ft_init_cmd_heredocs(t_data *data, t_chunk *chunk, t_cmd *cmd)
{
	while (chunk && chunk->type != PIPE)
	{
		if (chunk->type == HEREDOC && chunk->next)
			ft_handle_heredoc(data, cmd, chunk->next);
		chunk = chunk->next;
	}
}

static t_cmd	*ft_create_cmd(t_data *data, t_cmd **cmd, t_chunk *chunk)
{
	t_cmd	*new_cmd;

	new_cmd = ft_append_cmd(cmd);
	ft_init_cmd_heredocs(data, chunk, new_cmd);
	ft_init_cmd_fds(data, chunk, new_cmd);
	new_cmd->args = ft_get_cmd_args(data, chunk);
	if (!new_cmd->args)
	{
		new_cmd->args = ft_calloc(2, sizeof(char *));
		new_cmd->args[0] = ft_strdup("");
		new_cmd->empty = TRUE;
	}
	else if (!new_cmd->args[0])
	{
		new_cmd->args[0] = ft_strdup("");
		new_cmd->empty = TRUE;
	}
	return (new_cmd);
}

int	ft_create_cmd_list(t_data *data)
{
	t_chunk	*chunks;
	t_cmd	*cmd;

	chunks = data->chunks;
	cmd = NULL;
	if (chunks)
		cmd = ft_create_cmd(data, &(data->cmds), chunks);
	if (!cmd || ft_get_signal() == SIGINT)
		return (ft_free_cmd_list(data));
	chunks = chunks->next;
	while (chunks)
	{
		if (chunks->prev->type == PIPE)
		{
			cmd = ft_create_cmd(data, &cmd, chunks);
			if (!cmd || ft_get_signal() == SIGINT)
				return (ft_free_cmd_list(data));
		}
		chunks = chunks->next;
	}
	return (1);
}
