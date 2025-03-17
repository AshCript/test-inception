/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_25_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/17 20:19:09 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/17 21:02:32 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

/*
 * If we care about the order of waiting for the processes,
 * we have to use waitpid(pid, status, options).
 *
 * The first parameter can be :
 *	-1 < : wait for any child process whose process group ID is equal to the
 * 			absolute value of pid.
 * 	
 *	-1	 : wait for any child process <=> WAIT(NULL)
 *
 *	0	 : wait for any child process whose process group ID is equal to that
 *  		of the calling process.
 *	> 0	 : wait for the child whose process ID is equal to the value of pid.
*/
int	main(void)
{
	int	fork_value1;
	int	fork_value2;
	int	pid1_res;
	int	pid2_res;
	int	cp1_status;
	int	cp2_status;

	fork_value1 = fork();
	if (fork_value1 == -1)
	{
		printf("Error creating process.\n");
		return (1);
	}
	if (fork_value1 == 0)
	{
		sleep(4);
		printf("[CHILD PROCESS] Finished execution (%d)\n", getpid());
		return (0);
	}
	fork_value2 = fork();
	if (fork_value2 == -1)
	{
		printf("Error creating process.\n");
		return (2);
	}
	if (fork_value2 == 0)
	{
		sleep(1);
		printf("[CHILD PROCESS] Finished execution (%d).\n", getpid());
		return (0);
	}
	// pid1_res = wait(NULL);
	// wait(NULL) = waitpid(-1, NULL, 0)
	pid1_res = waitpid(fork_value1, &cp1_status, WNOHANG);
	// WNOHANG : A flag that doesn't wait for the process to finish execution.
	// it just checks. waitpid will return 0 instead of the child process pid if that process is not finished yet..
	printf("[PARENT PROCESS] Waited for %d. STATUS = %d.\n", pid1_res, WEXITSTATUS(cp1_status));
	pid2_res = waitpid(fork_value2, &cp2_status, 0);
	printf("[PARENT PROCESS] Waited for %d. STATUS = %d\n", pid2_res, WEXITSTATUS(cp2_status));
	return (0);
}
