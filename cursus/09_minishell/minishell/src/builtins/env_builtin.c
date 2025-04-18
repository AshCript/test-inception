/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   env_builtin.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 15:16:28 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 12:36:07 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static void	ft_update_env_exit_status(int wstatus, t_data *data)
{
	if (WIFSIGNALED(wstatus))
		ft_handle_exit_status(&(data->exit_status), &wstatus);
	else if (WIFEXITED(wstatus))
		data->exit_status = WEXITSTATUS(wstatus);
}

static void	ft_put_env_error(char *cmd, int *exit_status)
{
	char	*msg;

	if (cmd)
	{
		msg = ft_strjoin("minishell: ", cmd);
		if (errno != 13)
			perror(msg);
		else
		{
			ft_putstr_fd(msg, STDERR_FILENO);
			ft_putstr_fd(": Permission denied\n", STDERR_FILENO);
		}
		free(msg);
	}
	else
		ft_putstr_fd("minishell: ambiguous redirect\n", STDERR_FILENO);
	if (exit_status && errno == 2)
		*exit_status = 127;
	else if (exit_status && (errno == 20 || errno == 13))
		*exit_status = 126;
	exit(*exit_status);
}

static void	ft_env_error(t_data *data, char *str, char *error)
{
	ft_putstr_fd("minishell: ", 2);
	ft_putstr_fd(str, 2);
	ft_putendl_fd(error, 2);
	if (!ft_strncmp(error, ": Is a directory", 42) || !ft_strncmp(error,
			": Permission denied", 42))
		data->exit_status = 126;
	else if (!ft_strncmp(error, ": command not found", 42) || !ft_strncmp(error,
			": No such file or directory", 42))
		data->exit_status = 127;
	else if (!ft_strncmp(error, ": filename argument required", 42))
		data->exit_status = 126;
}

static void	ft_exec_env_child(t_cmd cmd, t_data *data)
{
	char	*path;
	char	*error;
	int		fid;
	int		wstatus;

	cmd.args = cmd.args + 1;
	if (!ft_strcmp(cmd.args[0], "-"))
		return ;
	path = ft_get_path(data, &cmd, &error);
	if (path && !error)
	{
		fid = fork();
		if (fid == 0 && execve(path, cmd.args, data->envs) == -1)
			ft_put_env_error(path, &(data->exit_status));
		else
		{
			waitpid(fid, &wstatus, 0);
			ft_update_env_exit_status(wstatus, data);
		}
	}
	else
		ft_env_error(data, cmd.args[0], error);
	if (path)
		free(path);
}

void	env_builtin(t_cmd cmd, t_data *data)
{
	t_env	*tmp;

	if (!cmd.args[1] || !ft_strcmp(cmd.args[1], "=") || !ft_strcmp(cmd.args[1],
			"--"))
	{
		tmp = data->env_list;
		while (tmp)
		{
			printf("%s=%s\n", tmp->key, tmp->value);
			tmp = tmp->next;
		}
		if (cmd.args[1] && !ft_strcmp(cmd.args[1], "="))
			ft_putendl_fd(cmd.args[1], 1);
		data->exit_status = EXIT_SUCCESS;
	}
	else
	{
		if (ft_get_env_value(data->env_list, "PATH"))
			ft_exec_env_child(cmd, data);
	}
}
