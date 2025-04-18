/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_10_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 20:21:10 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 21:23:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/wait.h>

int	main(void)
{
	int	fdcp[2]; // Child (write) -> Parent (read)
	int	fdpc[2]; // Parent (read) -> Child (read)
	int	fork_value;
	int	x;

	if (pipe(fdcp) == -1)
	{
		return (1);
	}
	if (pipe(fdpc) == -1)
	{
		return (6);
	}
	fork_value = fork();
	if (fork_value == -1)
	{
		return (2);
	}
	if (fork_value == 0)
	{
		// Child Process
		close(fdpc[1]);
		close(fdcp[0]);
		if (read(fdpc[0], &x, sizeof(int)) == -1)
		{
			return (3);
		}
		close(fdpc[0]);
		printf("Child Process Received %d\n", x);
		x *= 4;
		if (write(fdcp[1], &x, sizeof(int)) == -1)
		{
			return (4);
		}
		close(fdcp[1]);
		printf("Child Process Wrote %d\n", x);
	}
	else
	{
		// Parent process
		close(fdpc[0]);
		close(fdcp[1]);
		srand(time(NULL));
		x = rand() % 10;
		if (write(fdpc[1], &x, sizeof(int)) == -1)
		{
			return (5);
		}
		close(fdpc[1]);
		printf("Parent Process Wrote %d\n", x);
		if (read(fdcp[0], &x, sizeof(int)) == -1)
		{
			return (6);
		}
		close(fdcp[0]);
		printf("Parent Process Received The Result : %d\n", x);
		wait(NULL);
	}
	return (0);
}
