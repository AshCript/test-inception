/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:19:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:21:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

int	main(int argc, char **argv, char **env)
{
	t_data	data;

	ft_init_data_with_env(&data, env, argc, argv);
	while (TRUE)
	{
		data.heredoc_interrupted = FALSE;
		ft_init_signals(0);
		if (!ft_handle_prompt(&data))
			continue ;
		ft_set_signal(0);
		signal(SIGINT, SIG_IGN);
		ft_create_chunk_list(&data.chunks, data.input);
		if (data.input)
			free(data.input);
		ft_create_cmd_list(&data);
		ft_clean_data_chunks(&(data.chunks));
		if (data.cmds && !data.heredoc_interrupted)
			ft_process_exec(&data);
		ft_clean_data_cmds(&data.cmds);
		ft_close_fd();
	}
	ft_cleanup_data(&data);
	return (data.exit_status);
}
