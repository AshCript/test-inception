/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   signal.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 12:49:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 11:58:12 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static int	ft_signal(int sigval, int mode)
{
	static int	signal = 0;

	if (mode == 1)
	{
		signal = sigval;
		return (signal);
	}
	else if (mode == 2)
		return (signal);
	return (-2);
}

int	ft_get_signal(void)
{
	return (ft_signal(0, 2));
}

int	ft_set_signal(int signal)
{
	return (ft_signal(signal, 1));
}

static void	ft_handle_sigint(int signal)
{
	ft_set_signal(signal);
	ft_putstr_fd("\n", 0);
	rl_on_new_line();
	rl_replace_line("", 0);
	rl_redisplay();
}

void	ft_init_signals(int is_next_exec)
{
	signal(SIGINT, ft_handle_sigint);
	signal(SIGQUIT, SIG_IGN);
	if (!is_next_exec)
		ft_set_signal(0);
}
