/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 14:06:41 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 11:04:55 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_process_builtin(t_data *data, t_cmd *cmd, int fd[2])
{
	pipe(fd);
	if (!cmd->create_file_err)
		ft_exec_builtins(data, cmd, fd);
	else
		ft_cleanup_data(data);
}

static void	exec_cmd(t_data *data)
{
	t_cmd	*cmd;
	int		i;
	int		fd[2];

	cmd = data->cmds;
	i = 0;
	if (!data->cmds->next && ft_is_builtin(cmd))
		return (ft_process_builtin(data, cmd, fd));
	while (cmd)
	{
		pipe(fd);
		data->pids[i] = fork();
		if (!data->pids[i])
		{
			signal(SIGINT, SIG_DFL);
			signal(SIGQUIT, SIG_DFL);
			if (cmd->args[0])
				ft_process_child(data, cmd, fd);
		}
		else
			ft_process_parent(data, cmd, fd, i++);
		cmd = cmd->next;
	}
}

static void	ft_loop_waitpids(t_data *data)
{
	int		wstatus;
	int		i;
	int		sig_int_quit;
	t_cmd	*cmd;

	cmd = data->cmds;
	wstatus = 0;
	i = -1;
	sig_int_quit = 0;
	while (cmd)
	{
		waitpid(data->pids[++i], &wstatus, 0);
		if (WIFSIGNALED(wstatus))
		{
			if (!sig_int_quit && ft_handle_exit_status(&(data->exit_status),
					&wstatus) && (data->exit_status == 130
					|| data->exit_status == 131))
				sig_int_quit = 1;
		}
		else if (WIFEXITED(wstatus))
			data->exit_status = WEXITSTATUS(wstatus);
		cmd = cmd->next;
	}
}

static void	ft_waitpids(t_data *data)
{
	if ((!ft_is_builtin(data->cmds) && !data->cmds->next) || data->cmds->next)
		ft_loop_waitpids(data);
}

void	ft_process_exec(t_data *data)
{
	data->pids = (pid_t *)malloc(sizeof(pid_t) * ft_cmdlen(data->cmds));
	if (!data->pids)
		return ;
	data->envs = ft_get_envs(data->env_list);
	exec_cmd(data);
	ft_waitpids(data);
	ft_cleanup_exec(data);
}
