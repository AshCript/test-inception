/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   redirection_handler.c                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/26 07:12:14 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/12 14:25:50 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../../includes/minishell.h"

int	ft_update_single_builtin_redirection(t_cmd *cmd)
{
	int	saved_stdout;

	saved_stdout = dup(STDOUT_FILENO);
	if (cmd->fd[1] >= 0)
		dup2(cmd->fd[1], STDOUT_FILENO);
	return (saved_stdout);
}

void	ft_update_redirection(t_data *data, t_cmd *cmd, int *fd)
{
	close(fd[0]);
	if (cmd->fd[0] >= 0)
	{
		dup2(cmd->fd[0], STDIN_FILENO);
		close(cmd->fd[0]);
	}
	if (cmd->fd[1] >= 0)
	{
		dup2(cmd->fd[1], STDOUT_FILENO);
		close(cmd->fd[1]);
	}
	else if (cmd->next)
		dup2(fd[1], STDOUT_FILENO);
	close(fd[1]);
	if (cmd->fd[0] == -1 || cmd->fd[1] == -1)
	{
		ft_cleanup_data(data);
		exit(1);
	}
}
