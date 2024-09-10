/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 16:36:00 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/10 20:43:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/client.h"

static int	g_is_signal_received;

int	ft_binary_converter(int server_pid, char c)
{
	int	i;
	int	byte_index;
	int	status;
	int	count;

	byte_index = 8;
	while (byte_index--)
	{
		i = 0;
		count = 0;
		g_is_signal_received = 0;
		if (c >> byte_index & 1)
			status = kill(server_pid, SIGUSR1);
		else
			status = kill(server_pid, SIGUSR2);
		if (status == -1)
		{
			ft_printf("No response from SERVER!\n");
			exit(1);
		}
		while (g_is_signal_received == 0)
		{
			if (i == 1000)
				ft_printf("No response from SERVER!\n");
			i++;
			count++;
			if (count == 4)
				exit(1);
			usleep(1);
			continue ;
		}
	}
	return (0);
}

void	ft_signal_sender_handler(int signum, siginfo_t *info, void *context)
{
	static int	i;

	(void)context;
	(void)info;
	g_is_signal_received = 1;
	if (signum == SIGUSR2)
		i++;
	else if (signum == SIGUSR1)
		ft_printf("Number of bytes received : %d\n", (i / 8));
}