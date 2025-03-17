/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_27_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 22:51:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/17 23:02:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

/*
 * fork() returns the child PID to the parent process,
 * and returns 0 for the child process. 
*/
int	main(void)
{
	int	fork_value;
	int	res;

	fork_value = fork();
	// Inside parent process -> child process id (different than getpid())
	// Inside child process -> 0 (different than getpid()).
	if (fork_value == 0)
		sleep(1);
	printf("Returned by fork: %d, Current ID: %d, parent ID : %d\n", fork_value, getpid(), getppid());
	res = wait(NULL);
	if (res == -1) // Executed by a child process that has no child to wait for.
	{
		printf("No children to wait for\n");
	}
	else // Executed by a parent process.
	{
		printf("%d finished execution\n", res);
	}
	return (0);
}
