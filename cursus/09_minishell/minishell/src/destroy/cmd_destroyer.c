/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_destroyer.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/07 18:51:21 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/12 13:25:06 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	ft_free_cmd_list(t_data *data)
{
	t_cmd	*next;
	t_cmd	*tmp;

	tmp = data->cmds;
	data->cmds = 0;
	while (tmp)
	{
		next = tmp->next;
		if (tmp->args)
			ft_free_str_array(tmp->args);
		if (tmp->fd[0] >= 0)
			close(tmp->fd[0]);
		if (tmp->fd[1] >= 0)
			close(tmp->fd[1]);
		free(tmp);
		tmp = next;
	}
	return (0);
}

static void	ft_clean_data_cmd(t_cmd *cmd)
{
	char	**arg;

	if (!cmd)
		return ;
	arg = cmd->args;
	while (arg && *arg)
		free(*arg++);
	free(cmd->args);
	if (cmd->fd[0] > 2)
		close(cmd->fd[0]);
	if (cmd->fd[1] > 2)
		close(cmd->fd[1]);
	free(cmd);
}

void	ft_clean_data_cmds(t_cmd **cmds)
{
	t_cmd	*tmp;

	if (!cmds)
		return ;
	while (*cmds)
	{
		tmp = (*cmds)->next;
		ft_clean_data_cmd(*cmds);
		*cmds = tmp;
	}
}
