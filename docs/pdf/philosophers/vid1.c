/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 16:03:42 by as-rakot          #+#    #+#             */
/*   Updated: 2024/12/31 17:25:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <string.h>
#include <pthread.h>
#include <stdlib.h>
#include <unistd.h>
#include <time.h>
#include <sys/wait.h>

int	main(int argc, char *argv[])
{
	int	pid1;
	int	pid2;
	int	pid1_res;
	int	pid2_res;

	pid1 = fork();
	(void)argc;
	(void)argv;
	if (pid1 == -1)
	{
		printf("Error creating process");
		return (1);
	}
	if (pid1 == 0)
	{
		sleep(4);
		printf("Finished execution (%d)\n", getpid());
		return (0);
	}
	else
	{
		printf("Parent d'abord! %d %d\n", pid1, getpid());
	}
	pid2 = fork();
	if (pid2 == -1)
	{
		printf("Error creating process");
		return (2);
	}
	if (pid2 == 0)
	{
		sleep(1);
		printf("Finished execution (%d)\n", getpid());
		return (0);
	}
	pid1_res = waitpid(pid1, NULL, 0); //wait(NULL);
	printf("Waited for %d %d\n", pid1_res, pid1);
	pid2_res = waitpid(pid2, NULL, 0); //wait(NULL);
	printf("Waited for %d %d\n", pid2_res, pid2);
	return (0);
}
