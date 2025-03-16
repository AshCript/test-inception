/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_24_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 16:53:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 18:37:30 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

/*
 * PURPOSE :
 *	- A parent process has 2 child processes.
 *	- The first child process has to add +5 number to the value entered by the user.
 *	- The second child process has to add +5 number to the value retrieved from
 *		the first child process.
 *	- The final result is sent back to the parent process and printed out.
*/

int	main(void)
{
	int	f1;
	int	f2;
	int	fd1[2];
	int	fd2[2];
	int	fd3[2];
	int	x;
	int	buffer;
	
	if (pipe(fd1) == -1)
		return (1);
	if(pipe(fd2) == -1)
		return (2);
	if (pipe(fd3))
		return (3);
	f1 = fork();
	if (f1 < 0)
		return (4);
	if (f1 == 0)
	{
		// CHILD PROCESS 1
		close(fd1[1]);
		close(fd2[0]);
		close(fd3[0]);
		close(fd3[1]);
		printf("[CHILD PROCESS 1] Waiting something from pipe 1...\n");
		if (read(fd1[0], &buffer, sizeof(int)) < 0)
			return (6);
		close(fd1[0]);
		x = buffer + 5;
		printf("[CHILD PROCESS 1] Sending something to pipe 2...\n");
		if (write(fd2[1], &x, sizeof(int)) < 0)
			return (7);
		close(fd2[1]);
		return (0);
	}
	else
	{
		f2 = fork();
		if (f2 < 0)
			return (9);
		if (f2 == 0)
		{
			// CHILD PROCESS 2
			close(fd1[0]);
			close(fd1[1]);
			close(fd2[1]);
			close(fd3[0]);
			printf("[CHILD PROCESS 2] Waiting something from pipe 2...\n");
			if (read(fd2[0], &buffer, sizeof(int)) < 0)
				return (8);
			close(fd2[0]);
			x = buffer + 5;
			printf("[CHILD PROCESS 2] Sending something to pipe 3...\n");
			if (write(fd3[1], &x, sizeof(int)) < 0)
				return (9);
			close(fd3[1]);
			return (0);
		}
	}
	// PARENT PROCESS
	kill(f1, SIGSTOP);
	kill(f2, SIGSTOP);
	close(fd1[0]);
	close(fd2[0]);
	close(fd2[1]);
	close(fd3[1]);
	printf("Enter a number : ");
	scanf("%d", &x);
	kill(f1, SIGCONT);
	kill(f2, SIGCONT);
	printf("[PARENT PROCESS] Sending something to pipe 1...\n");
	if (write(fd1[1], &x, sizeof(int)) < 0)
		return (5);
	close(fd1[1]);
	waitpid(f1, NULL, 0);
	printf("[PARENT PROCESS] Waiting something from pipe 3...\n");
	if (read(fd3[0], &buffer, sizeof(int)) < 0)
		return (10);
	close(fd3[0]);
	waitpid(f2, NULL, 0);
	printf("[PARENT PROCESS] Initial value : %d, Final result from chile processes : %d\n", x, buffer);
	return (0);
}
