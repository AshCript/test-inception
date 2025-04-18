/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_26_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 21:06:08 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/17 22:42:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

#define PROCESS_NUM 3
/*
 * If we create n child processes, we have to create n + 1 pipes
 * This exercise aim to be used to how processes communicates.
 * First, the main process send a value to a child process, then that
 * child process send a new value to the second child process of main,
 * and so on and so on... until the n process which send back the result to
 * the parent process, where it si gonna be printed!
*/
int	main(void)
{
	int	fds[PROCESS_NUM + 1][2];
	int	fork_values[PROCESS_NUM];
	int	i;
	int	j;
	int	x;
	int	result;

	i = -1;
	while (++i < PROCESS_NUM + 1)
	{
		if (pipe(fds[i]) == -1)
		{
			printf("Error with creating pipe\n");
			return (1);
		}
	}
	i = -1;
	while (++i < PROCESS_NUM)
	{
		fork_values[i] = fork();
		if (fork_values[i] == -1)
		{
			printf("Error with creating process\n");
			return (2);
		}
		if (fork_values[i] == 0)
		{
			// Child process
			j = -1;
			while (++j < PROCESS_NUM + 1)
			{
				if (i != j)
					close(fds[j][0]);
				if (i + 1 != j)
					close(fds[j][1]);
			}
			if (read(fds[i][0], &x, sizeof(int)) == -1)
			{
				printf("[CHILD PROCESS] Error reading %d\n", i);
				return (i);
			}
			close(fds[i][0]);
			result = x + 1;
			if (write(fds[i + 1][1], &result, sizeof(int)) == -1)
			{
				printf("[CHILD PROCESS] Error writing %d\n", i);
				return (i);
			}
			close(fds[i + 1][1]);
			return (0); // or break, so that child process doesn't loop again and fork.
					// Now, only parent process executes it.
		}
	}
	i = -1;
	while (++i < PROCESS_NUM)
	{
		if (i != PROCESS_NUM)
			close(fds[i][0]);
		if (i != 0)
			close(fds[i][1]);
	}
	x = 5;
	if (write(fds[0][1], &x, sizeof(int)) == -1)
	{
		printf("[PARENT PROCESS] Error writing\n");
		return (5);
	}
	close(fds[0][1]);
	i = -1;
	while (++i < PROCESS_NUM)
		wait(NULL);
	if (read(fds[PROCESS_NUM][0], &result, sizeof(int)) == -1)
	{
		printf("[PARENT PROCESS] Error reading\n");
		return (6);
	}
	close(fds[PROCESS_NUM][0]);
	printf("[PARENT PROCESS] Final result = %d\n", result);
	return (0);
}
