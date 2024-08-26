/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 16:36:27 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/26 21:04:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/server.h"

void signal_handler(int signum)
{
    static unsigned char    c;
    static int              bits_received;

    if (signum == SIGUSR1)
        c = (c << 1) | 1;
    else if (signum == SIGUSR2)
        c = c << 1;
    bits_received++;
    if (bits_received == 8)
    {
        if (c == '\0')
            ft_printf("\n");
        else
            ft_printf("%c", c);
        bits_received = 0;
        c = 0;
    }
}