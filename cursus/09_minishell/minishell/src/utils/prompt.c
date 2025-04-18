/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   prompt.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 09:42:16 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/15 18:09:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_display_prompt(t_data *data)
{
	char	*prompt;

	prompt = ft_strjoin(COLOR_SKYBLUE, "mini@shell~$ " COLOR_RESET);
	data->input = readline(prompt);
	free(prompt);
}

int	ft_handle_prompt(t_data *data)
{
	int	exit_status;

	ft_display_prompt(data);
	if (ft_get_signal() == SIGINT)
		data->exit_status = 130;
	if (!data->input)
	{
		exit_status = data->exit_status;
		ft_putendl_fd("exit", 1);
		ft_cleanup_data(data);
		ft_close_fd();
		exit(exit_status);
	}
	else
	{
		if (!ft_isblankstr(data->input))
			add_history(data->input);
	}
	return (ft_check_input(data, 1));
}
