/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/14 07:33:36 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 02:44:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_close_cmd_fds(t_cmd *cmd)
{
	if (cmd->fd[0] >= 0)
		close(cmd->fd[0]);
	if (cmd->fd[1] >= 0)
		close(cmd->fd[1]);
}

int	ft_handle_exit_status(int *exit_status, int *status)
{
	if (WTERMSIG(*status) == SIGINT)
	{
		*exit_status = 130;
		ft_putstr_fd("\n", STDERR_FILENO);
		return (1);
	}
	else if (WTERMSIG(*status) == SIGQUIT)
	{
		*exit_status = 131;
		ft_putstr_fd("Quit (core dumped)\n", STDERR_FILENO);
		return (1);
	}
	return (0);
}

void	ft_exec_child(t_data *data, t_cmd *cmd, char *path, int *fd)
{
	char	*env_value;

	ft_update_redirection(data, cmd, fd);
	if (execve(path, cmd->args, data->envs) == -1)
	{
		env_value = ft_get_env_value(data->env_list, "PATH");
		if (env_value)
			ft_put_cmd_error(path, &(data->exit_status));
		else
			ft_put_cmdpath_error(path, &(data->exit_status));
	}
}

void	ft_process_child(t_data *data, t_cmd *cmd, int *fd)
{
	char	*error;
	char	*path;
	int		exit_status;

	if (!cmd->create_file_err && !cmd->empty)
	{
		if (cmd->args[0] && ft_is_builtin(cmd))
			ft_exec_builtins(data, cmd, fd);
		else
		{
			path = ft_get_path(data, cmd, &error);
			if (path && !error)
				ft_exec_child(data, cmd, path, fd);
			else
				ft_command_error(data, cmd->args[0], error);
			free(path);
		}
	}
	ft_close_cmd_fds(cmd);
	exit_status = data->exit_status;
	ft_cleanup_data(data);
	ft_close_fd();
	exit(exit_status);
}

void	ft_process_parent(t_data *data, t_cmd *cmd, int *fd, int i)
{
	(void)i;
	(void)data;
	close(fd[1]);
	if (cmd->fd[0] >= 0)
		close(cmd->fd[0]);
	if (cmd->next && cmd->next->fd[0] == -2)
		cmd->next->fd[0] = fd[0];
	else
		close(fd[0]);
}
