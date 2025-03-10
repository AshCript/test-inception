/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_6_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 22:25:44 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/11 02:19:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <errno.h>
#include <sys/wait.h>

int	main(void)
{
	int	fd[2];
	int	fork_value;
	int	x;
	int	buffer;
	int	scanf_value;

	//pipe(); // Opening a pipe (ANONYMOUS -> IPC between Parent and Child for example).
			// It creates an array of two integers (file descriptors).
	if (pipe(fd) == -1)
	{
		printf("An error occurred with opening the pipe.\n");
		return (1);
	}
	// Now we can fork and use fd to communicate between parent and child processes.
	// The fd will get copied over to each related process, and inherited as well.
	// fd[0] for READ from a BUFFER, fd[1] for WRITE.
	fork_value = fork();
	//while (wait(NULL) != -1 || errno != ECHILD); // Avoiding Zombie Processes
	if (fork_value == -1)
	{
		printf("An error occurred with creating fork.\n");
		return (4);
	}
	else if (fork_value == 0)
	{
		close(fd[0]);
		while (1)
		{
			usleep(100); // Avoiding parent process to print after it. (RACE CONDITION).
			printf("Input a number : ");
			fflush(stdout);
			scanf_value = scanf("%d", &x);
			if (scanf_value != 1)
			{
				printf("Not a valid input\n");
				while (getchar() != '\n'); // Clear the input buffer
				continue ;
			}
			if (write(fd[1], &x, sizeof(int)) == -1) // fd[1] for WRITING (sending sthg to other process).
			{
				printf("An error occurred with writing to the pipe.\n");
				return (2);
			}
			if (x == 42)
				break ;
		}
		close(fd[1]);
	}
	else
	{
		close(fd[1]);
		while (1)
		{
			if (read(fd[0], &buffer, sizeof(int)) == -1) // fd[0] for READING.
			{
				printf("An error occurred with reading from the pipe.\n");
				return (3);
			}
			printf("Got from child process : %d\n", buffer);
			if (buffer == 42)
				break ;
		}
		close(fd[0]);
		wait(NULL); // Avoiding Zombie Processes
		int i = 10; // Helping Checking if there is a zombie process.
		while (i-- > 0)
			sleep(1);
	}
	return (0);
}
