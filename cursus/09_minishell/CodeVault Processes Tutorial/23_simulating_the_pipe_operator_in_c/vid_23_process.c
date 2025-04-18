/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_23_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 15:48:02 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 16:36:02 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <fcntl.h>

/*
 * REQUIREMENTS :
 *	1. Understanding how fork works. (One command = One process).
 *	2. Understanding how to execute commands with execXXX.
 *	3. Understanding how pipes work.
 *	4. Understanding how to redirect the standard input/output with dup2(..)
*/
int	main(void)
{
	int	fork_value1;
	int	fork_value2;
	int	fd[2];

	if (pipe(fd) == -1)
		return (1);
	fork_value1 = fork();
	if (fork_value1 < 0)
		return (2);
	if (fork_value1 == 0)
	{
		// CHILD PROCESS 1 (ping).
		close(fd[0]);
		dup2(fd[1], STDOUT_FILENO); // Redirecting the stdout to fd[1].
		close(fd[1]);
		execlp("ping", "ping", "-c", "5", "google.com", NULL);
	}
	fork_value2 = fork();
	if (fork_value2 < 0)
		return (3);
	if (fork_value2 == 0)
	{
		// CHILD PROCESS 2 (grep).
		close(fd[1]);
		dup2(fd[0], STDIN_FILENO); // Redirecting the stdin to fd[0].
		close(fd[0]);
		execlp("grep", "grep", "rtt", NULL);
	}
	close(fd[0]); // Parent process has to close its fds because it will stay open
	close(fd[1]); // and other child processes will wait indefinitely.
	waitpid(fork_value1, NULL, 0);
	waitpid(fork_value2, NULL, 0);	
	return (0);
}
