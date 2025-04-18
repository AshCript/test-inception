/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   heredoc_signal.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/09 02:34:07 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/16 11:51:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	ft_heredoc_interrupted(int is_interrupted, int mode)
{
	static int	interrupted = 0;

	if (mode == 1)
	{
		interrupted = is_interrupted;
		return (interrupted);
	}
	else if (mode == 2)
		return (interrupted);
	return (-2);
}

int	ft_get_heredoc_interrupted(void)
{
	return (ft_heredoc_interrupted(0, 2));
}

int	ft_set_heredoc_interrupted(int interrupted)
{
	return (ft_heredoc_interrupted(interrupted, 1));
}

void	ft_handle_heredoc_sigint(int sig)
{
	ft_set_signal(sig);
	rl_on_new_line();
	rl_replace_line("", 0);
	write(STDOUT_FILENO, "\n", 1);
	ft_close_fd();
	exit(130);
}
