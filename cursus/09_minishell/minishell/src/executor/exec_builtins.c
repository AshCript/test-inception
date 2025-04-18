/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exec_builtins.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/11 06:03:43 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/14 18:35:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	ft_exec_builtins(t_data *data, t_cmd *cmd, int *fd)
{
	int	saved_stdout;

	if (data->cmds->next)
		ft_update_redirection(data, cmd, fd);
	else
		saved_stdout = ft_update_single_builtin_redirection(cmd);
	if (!ft_strcmp("echo", cmd->args[0]))
		echo_builtin(cmd->args, data);
	else if (!ft_strcmp("cd", cmd->args[0]))
		cd_builtin(cmd->args, data);
	else if (!ft_strcmp("pwd", cmd->args[0]))
		pwd_builtin(data);
	else if (!ft_strcmp("export", cmd->args[0]))
		export_builtin(cmd, data);
	else if (!ft_strcmp("unset", cmd->args[0]))
		unset_builtin(cmd->args, data);
	else if (!ft_strcmp("env", cmd->args[0]))
		env_builtin(*cmd, data);
	else if (!ft_strcmp("exit", cmd->args[0]))
		exit_builtin(cmd->args, data);
	if (!data->cmds->next)
	{
		dup2(saved_stdout, STDOUT_FILENO);
		close(saved_stdout);
	}
}
