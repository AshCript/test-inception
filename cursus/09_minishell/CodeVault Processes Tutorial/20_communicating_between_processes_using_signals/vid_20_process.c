/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_20_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 09:04:39 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 11:06:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

int	g_answer;

/*
 * NOTE : Signals cannot send any data. They are just SIGNALS, sort of a NOTIFICATION with
 *			no informations.
 *	It's not easy to communicate just with signals.
 *
 * IMPORTANT : sigaction handlers must be ATOMIC. They must handle atomic operations.
*/
void	ft_handle_print_hint(int sig)
{
	(void)sig;
	if (g_answer == 0)
		printf("\n[HINT] Remember that multiplication is a repetitive addition!\n=> ");
}

int	main(void)
{
	int					fork_value;
	struct sigaction	sa;

	sa.sa_handler = &ft_handle_print_hint;
	sa.sa_flags = SA_RESTART; // Necessary to restart scanf because we are using it.
	sigaction(SIGUSR1, &sa, NULL);
	fork_value = fork();
	if (fork_value == -1)
		return (1);
	if (fork_value == 0)
	{
		while (1)
		{
			sleep(5);
			kill(getppid(), SIGUSR1);
		}
	}
	else
	{
		printf("What is the result of 3 x 5 ?\n=> ");
		scanf("%d", &g_answer);
		if (g_answer == 15)
		{
			printf("Right!\n");
		}
		else
		{
			printf("Wrong!\n");
		}
		kill(fork_value, SIGTERM);
		if (wait(NULL) == -1)
			return (2);
	}
	return (0);
}
