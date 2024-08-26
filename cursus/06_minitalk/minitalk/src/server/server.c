/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 13:50:25 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/25 22:40:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/server.h"

int	main(void)
{
    int pid;

    pid = getpid();
    ft_printf("Server PID : %d\n", pid);
    if (signal(SIGUSR1, signal_handler) == SIG_ERR)
    {
        ft_printf("Failed to set up SIGUSR1 handler");
        exit(1);
    }
    if (signal(SIGUSR2, signal_handler) == SIG_ERR)
    {
        ft_printf("Failed to set up SIGUSR2 handler");
        exit(1);
    }
    signal(SIGUSR2, signal_handler);
    while (1)
    {
        sleep(42);
    }
	return (0);
}
