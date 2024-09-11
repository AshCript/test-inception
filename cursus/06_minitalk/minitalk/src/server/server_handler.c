/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 16:36:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/11 19:12:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/server.h"

static void	ft_print_free_feedback(char *s, int *client_pid)
{
	ft_printf("%s\n", s);
	free(s);
	kill(*client_pid, SIGUSR1);
	*client_pid = 0;
	return ;
}

static void	ft_char_converter(int signum, char *c)
{
	if (signum == SIGUSR1)
		*c = (*c << 1) | 1;
	else if (signum == SIGUSR2)
		*c = *c << 1;
}

void	ft_signal_handler(int signum, siginfo_t *info, void *context)
{
	static int	client_pid;
	static int	bit_count;
	static char	*s;
	static char	sc[2];

	(void)context;
	sc[1] = '\0';
	if (client_pid == 0)
		client_pid = info->si_pid;
	ft_char_converter(signum, &sc[0]);
	if (s == NULL)
		s = ft_strdup("");
	bit_count++;
	if (bit_count == 8)
	{
		bit_count = 0;
		s = ft_strjoin(s, sc);
		if (sc[0] == '\0')
		{
			ft_print_free_feedback(s, &client_pid);
			s = NULL;
			return ;
		}
	}
	kill(client_pid, SIGUSR2);
}
