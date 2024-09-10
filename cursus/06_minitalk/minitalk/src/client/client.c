/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 13:55:34 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/10 20:43:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/client.h"

int	main(int argc, char **argv)
{
	int					server_pid;
	int					bit_index;
	struct sigaction	sa;
	int					i;

	if (argc != 3)
	{
		ft_printf("Usage : %s <server PID> <message>\n", argv[0]);
		return (1);
	}
	server_pid = ft_atoi(argv[1]);
	sa.sa_sigaction = ft_signal_sender_handler;
	sa.sa_flags = SA_SIGINFO;
	sigemptyset(&sa.sa_mask);
	if (sigaction(SIGUSR1, &sa, NULL) == -1
		|| sigaction(SIGUSR2, &sa, NULL) == -1)
		return (1);
	bit_index = -1;
	while (argv[2][++bit_index])
		ft_binary_converter(server_pid, argv[2][bit_index]);
	ft_binary_converter(server_pid, '\0');
	
	while (g_is_signal_received == 0)
	{
		usleep(1);
		continue ;
	}
	return (0);
}
