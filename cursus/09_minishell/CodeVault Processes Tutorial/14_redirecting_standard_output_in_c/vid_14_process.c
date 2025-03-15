/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_14_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 16:22:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 20:14:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/wait.h>

int	main(void)
{
	int	fork_value;
	int	exec_error;
	int	fd;

	fork_value = fork();
	if (fork_value == -1)
		return (1);
	if (fork_value == 0)
	{
		fd = open("pingResults.txt", O_WRONLY | O_CREAT, 0666);
		if (fd == -1)
			return (2);
		// dup(fd)
		printf("TEST %d\n", fd);
		// dup2(fd, fd_value) function duplicates a file inside the program,
		// but change its file descriptor value.
		dup2(fd, STDOUT_FILENO); // Redirecting the STDOUT standard into the file descriptor.
		close(fd); // We have already created another file descriptor so we can close this one.
		write(1, "TEST\n", 5);
		exec_error = execlp("ping", "ping", "-c", "1", "google.com", NULL);
		if (exec_error == -1)
		{
			printf("Could not find program to execute!\n");
			return (3);
		}
	}
	else
	{
		printf("Some post processing goes here!\n");
	}
	return (0);
}
