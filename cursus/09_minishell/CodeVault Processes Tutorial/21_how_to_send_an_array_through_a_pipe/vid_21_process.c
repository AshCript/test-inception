/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_21_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 11:08:52 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 11:56:23 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <time.h>

/*
 * 1. Creating 2 processes.
 * 2. Child process should generate random numbers and send them to the parent process.
 * 3. Parent process is going to sum all the numbers and send it back to the child process.
 * 4. Child process should print the sum value sent previously by parent.
*/

int	main(void)
{
	int	fork_value;
	int	buffer[5];
	int	result;
	int	i;
	int	fdpc[2];
	int	fdcp[2];

	if (pipe(fdpc) == -1)
		return (1);
	if (pipe(fdcp) == -1)
		return (2);
	fork_value = fork();
	if (fork_value == -1)
		return (3);
	if (fork_value == 0)
	{
		close(fdcp[0]);
		close(fdpc[1]);
		i = -1;
		srand((time(NULL)));
		printf("Child process try to generate 5 random numbers...\n");
		while (++i < 5)
		{
			buffer[i] = rand() % 10 + 1;
			printf("Number %d : %d\n", i + 1, buffer[i]);
		}
		printf("Child process terminated generating numbers!\n\n");
		printf("Child process try to send an array to the parent process...\n");
		if (write(fdcp[1], buffer, sizeof(buffer)) == -1)
		{
			printf("ERROR : Child process is unable to write into the file descriptor.\n");
			return (4);
		}
		close(fdcp[1]);
		printf("Child process finished sending the array to the file descriptor!\n\n");
		if (read(fdpc[0], &result, sizeof(int)) == -1)
			return (7);
		close(fdpc[0]);
		printf("RESULT FROM PARENT PROCESS : %d\n\n", result);
	}
	else
	{
		close(fdcp[1]);
		close(fdpc[0]);
		printf("Parent process try to read from the file descriptor...\n");
		if (read(fdcp[0], buffer, sizeof(buffer)) == -1)
		{
			printf("ERROR : Parent process is unable to read from the file descriptor.");
			return (5);
		}
		close(fdcp[0]);
		printf("Parent process finished reading from the file descriptor!\n\n");
		printf("Now, parent process is going to send back the sum of the array to the child process.\n");
		i = -1;
		result = 0;
		while (++i < 5)
			result += buffer[i];
		if (write(fdpc[1], &result, sizeof(int)) == -1)
			return (6);
		close(fdpc[1]);
		wait(NULL);	
	}
	return (0);
}
