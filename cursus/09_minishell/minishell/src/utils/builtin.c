/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   builtin.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 15:51:40 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/12 16:17:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	ft_is_builtin(t_cmd *cmd)
{
	if (cmd && cmd->args)
	{
		if (ft_strcmp("echo", cmd->args[0]) == 0 || ft_strcmp("cd",
				cmd->args[0]) == 0 || ft_strcmp("pwd", cmd->args[0]) == 0
			|| ft_strcmp("export", cmd->args[0]) == 0 || ft_strcmp("unset",
				cmd->args[0]) == 0 || ft_strcmp("env", cmd->args[0]) == 0
			|| ft_strcmp("exit", cmd->args[0]) == 0)
			return (TRUE);
	}
	return (FALSE);
}
