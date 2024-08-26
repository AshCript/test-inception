/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client_handler.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 16:36:00 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/26 21:02:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/client.h"

void char_sender_handler(int server_pid, unsigned char c)
{
    int             bit;

    bit = 8;
    while (bit--)
    {
        if ((c >> bit) & 1)
            kill(server_pid, SIGUSR1);
        else
            kill(server_pid, SIGUSR2);
        usleep(42);
    }
    // ft_printf("DEBUG : %c\n", );
}