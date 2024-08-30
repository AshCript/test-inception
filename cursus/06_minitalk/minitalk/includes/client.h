/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   client.h                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/08/25 16:00:08 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/26 23:32:51 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CLIENT_H
# define CLIENT_H

# include <unistd.h>
# include <stdlib.h>
# include <signal.h>
# include "../lib/libft/libft.h"
# include "../lib/ft_printf/ft_printf.h"

int		ft_binary_converter(int server_pid, char c);
void	ft_signal_sender_handler(int signum, siginfo_t *info, void *context);
#endif