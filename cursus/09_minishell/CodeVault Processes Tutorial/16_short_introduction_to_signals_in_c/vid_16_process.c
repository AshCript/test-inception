/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_16_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 21:33:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 22:07:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <signal.h>

/*
 * Signals are another way to do IPC.
 * Unlike pipes where we could send an array, with signals, we just sort of send
 * a notification (a simple integer) that says to the other process what it should
 * do, and that's it! It doesn't send additional information.
 * That is used to sort of TECH CONTROL of that process.
 * E.g. : Pausing a process using signal.
*/
int	main(void)
{
	int	fork_value;

	fork_value = fork();
	if (fork_value == -1)
		return (1);
	if (fork_value == 0)
	{
		while (1)
		{
			printf("Some text goes here\n");
			usleep(50000);
		}
	}
	else
	{
		sleep(10);
		kill(fork_value, SIGKILL);
		sleep(10); // child process becomes a zombie process here because it terminated
				   // but not catched by the wait(..) function yet, and the parent process
				   // hasn't finished yet.
		wait(NULL);
	}
	return (0);
}

/*
 * NOTE : Receiving signal doesn't depend on the order of the execution of the code!
*/
