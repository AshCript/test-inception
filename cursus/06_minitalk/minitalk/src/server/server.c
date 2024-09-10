/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 13:50:25 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/10 20:02:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/server.h"

int	main(void)
{
    struct sigaction    sa;

    ft_printf("Server PID : %d\n", getpid());
    sa.sa_sigaction = ft_signal_handler;
    sa.sa_flags = SA_SIGINFO;
    sigemptyset(&sa.sa_mask);
    while(sigaction(SIGUSR1, &sa, NULL) != -1
		&& sigaction(SIGUSR2, &sa, NULL) != -1)
		;
    return (0);
}
