/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_handler.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/21 22:25:10 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:20:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_init_file(t_data *data, t_chunk *chunk, int *fd)
{
	int		temp_fd;
	t_chunk	*next;

	next = chunk->next;
	if (fd && *fd >= 0)
		close(*fd);
	temp_fd = -2;
	if (next && next->value && chunk->type == REDIR_IN)
		temp_fd = open(next->value, O_RDONLY);
	else if (next && next->value && chunk->type == APPEND)
		temp_fd = open(next->value, O_WRONLY | O_CREAT | O_APPEND, 0644);
	else if (next && next->value && (chunk->type == REDIR_OUT
			|| chunk->type == REDIR_OUT2))
		temp_fd = open(next->value, O_WRONLY | O_CREAT | O_TRUNC, 0644);
	if (fd)
		*fd = temp_fd;
	else if (temp_fd >= 0)
		close(temp_fd);
	if (temp_fd == -1 || !next->value)
	{
		ft_put_cmd_error(next->value, 0);
		data->exit_status = 1;
		return (0);
	}
	return (1);
}

static int	ft_init_cmd(t_cmd **cmd)
{
	(*cmd) = (t_cmd *)malloc(sizeof(t_cmd));
	if (!(*cmd))
		return (0);
	(*cmd)->args = NULL;
	(*cmd)->fd[0] = -2;
	(*cmd)->fd[1] = -2;
	(*cmd)->create_file_err = FALSE;
	(*cmd)->empty = FALSE;
	(*cmd)->next = NULL;
	(*cmd)->prev = NULL;
	return (1);
}

t_cmd	*ft_append_cmd(t_cmd **cmd)
{
	t_cmd	*new;
	t_cmd	**current;

	if (!ft_init_cmd(&new))
		return (NULL);
	if (!(*cmd))
		*cmd = new;
	else
	{
		current = cmd;
		while ((*current))
		{
			new->prev = *current;
			current = &((*current)->next);
		}
		(*current) = new;
	}
	return (new);
}

static char	**ft_append_arg(t_data *data, char *str, char **args)
{
	char	**new_args;
	int		i;
	int		len;

	if (!str)
		return (args);
	len = 0;
	while (args && args[len])
		len++;
	new_args = ft_calloc(len + 2, sizeof(char *));
	if (!new_args)
		return (NULL);
	i = -1;
	while (++i < len)
		new_args[i] = args[i];
	new_args[i] = ft_strdup(str);
	if (!new_args[i])
	{
		free(new_args);
		return (NULL);
	}
	ft_parse_cmd(data, &new_args[i], 1);
	free(args);
	return (new_args);
}

char	**ft_get_cmd_args(t_data *data, t_chunk *chunk)
{
	char	**args;
	char	**new_args;

	args = NULL;
	new_args = NULL;
	while (chunk && chunk->type != PIPE)
	{
		if (ft_is_separator(chunk->value) && chunk->next)
			chunk = chunk->next->next;
		else if (chunk)
		{
			new_args = ft_append_arg(data, chunk->value, args);
			if (!new_args)
			{
				ft_free_str_array(args);
				return (NULL);
			}
			else
				chunk = chunk->next;
		}
		args = new_args;
	}
	return (args);
}
