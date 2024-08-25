/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   server.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 13:50:25 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/25 17:09:04 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/server.h"

int	main(void)
{
    while (1)
    {
        printf("%d\n", getpid());
        sleep(42);
    }
	// write(1, "SERVER\n", 7);
	return (server_handler());
}