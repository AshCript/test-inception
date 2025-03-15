/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_17_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 22:24:37 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 23:39:09 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <signal.h>
#include <sys/wait.h>

/*
 * MAIN PURPOSE : Controlling the execution of processes using SIGCONT and SIGSTOP
 * signals.
*/
int	main(void)
{
	int	fork_value;
	int	t; // for time.
	int	wstatus;
	int	i;

	i = 0;
	fork_value = fork();
	if (fork_value == -1)
		return (1);
	if (fork_value == 0)
	{
		while (++i)
		{
			printf("Some outputs %d!\n", i);
			usleep(50000);
		}
	}
	else
	{
		// kill(..) doesn't necessary terminate a process.
		// it just kind of sending the signal.
		kill(fork_value, SIGSTOP); // SUSPEND the child process execution first.
		t = 1;
		while (t > 0)
		{
			printf("Time in seconds for execution : ");
			if (scanf("%d", &t) != 1)
			{
				printf("NOT A VALID INPUT! TRY AGAIN!!!\n");
				while (getchar() != '\n');
				continue ;
			}
			if (t > 0)
			{
				kill(fork_value, SIGCONT); // CONTINUE the child process execution at where
										   // it was left off.
				sleep(t);
				kill(fork_value, SIGSTOP); // SUSPEND the child process execution again.
			}
			kill(fork_value, SIGSTOP); // SUSPEND the child process execution again.
		}
		kill(fork_value, SIGKILL); // TERMINATE the child process because we are DONE!
		printf("WE ARE DONE!\n");
		sleep(5); // For checking if the child process has terminated and has become ZOMBIE PROCESS
		wait(&wstatus);
		printf("CHILD PROCESS STATUS CODE : %d\n", WEXITSTATUS(wstatus));
		sleep(5);
		printf("GOODBYE!\n");
	}
	return (0);
}
