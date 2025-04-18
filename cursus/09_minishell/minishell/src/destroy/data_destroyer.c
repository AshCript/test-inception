/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   data_destroyer.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/05 18:03:10 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/15 10:00:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	ft_close_fd(void)
{
	int	i;

	i = 2;
	while (++i < 1024)
		close(i);
}

static void	ft_clean_data_env_list(t_env **env_list)
{
	t_env	*current;
	t_env	*next;

	current = *env_list;
	while (current)
	{
		next = current->next;
		free(current->key);
		free(current->value);
		free(current);
		current = next;
	}
	*env_list = NULL;
}

void	ft_clean_data_chunks(t_chunk **chunks)
{
	t_chunk	*current;
	t_chunk	*next;

	if (!chunks || !*chunks)
		return ;
	current = *chunks;
	while (current)
	{
		next = current->next;
		free(current->value);
		free(current);
		current = next;
	}
	*chunks = NULL;
}

int	ft_cleanup_data(t_data *data)
{
	int	i;

	i = -1;
	if (data->envs)
	{
		while (data->envs[++i])
			free(data->envs[i]);
		free(data->envs);
	}
	free(data->home);
	ft_clean_data_env_list(&data->env_list);
	ft_clean_data_chunks(&data->chunks);
	ft_clean_data_cmds(&data->cmds);
	if (data->pids)
		free(data->pids);
	ft_init_data(data);
	return (data->exit_status);
}
