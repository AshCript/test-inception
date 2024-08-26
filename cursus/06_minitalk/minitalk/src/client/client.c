/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 13:55:34 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/25 22:52:37 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/client.h"

int	main(int argc, char **argv)
{
	int	server_pid;
	int	i;

	if (argc != 3)
	{
		ft_printf("Usage : %s <server PID> <message>\n", argv[0]);
		return (1);
	}
	server_pid = (int)ft_atoi(argv[1]);
	i = -1;
	while (argv[2][++i])
		char_sender_handler(server_pid, argv[2][i]);
	char_sender_handler(server_pid, '\0');
	return (0);
}