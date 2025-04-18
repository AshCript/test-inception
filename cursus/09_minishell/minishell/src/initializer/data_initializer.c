/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data_initializer.c                                 :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/05 18:29:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:21:02 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	ft_init_data(t_data *data)
{
	ft_memset(data, 0, sizeof(t_data));
	data->input = NULL;
	data->chunks = NULL;
	data->cmds = NULL;
	data->envs = NULL;
	data->home = NULL;
	data->env_list = NULL;
	data->pids = NULL;
	data->heredoc_interrupted = FALSE;
	data->exit_status = 0;
}

void	ft_init_data_with_env(t_data *data, char **env, int argc, char **argv)
{
	(void)argc;
	(void)argv;
	ft_init_data(data);
	ft_init_env(data, env);
}
