/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cleanup_exec.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/24 16:55:42 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/12 14:55:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	ft_cleanup_exec(t_data *data)
{
	t_cmd	*cmd;

	cmd = data->cmds;
	while (cmd)
	{
		if (cmd->fd[0] >= 0)
			close(cmd->fd[0]);
		if (cmd->fd[1] >= 0)
			close(cmd->fd[1]);
		cmd = cmd->next;
	}
	ft_init_signals(1);
	ft_free_str_array(data->envs);
	data->envs = NULL;
	free(data->pids);
	data->pids = NULL;
}
