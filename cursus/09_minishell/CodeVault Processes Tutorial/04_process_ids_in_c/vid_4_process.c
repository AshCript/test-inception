/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_4_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 15:43:00 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/09 17:50:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	fork_id;
	int	wait_value;

	fork_id = fork();
	if (fork_id != 0)
	{
		sleep(10);
		printf("P0 :\n--------\n");
	}
	else
	{
		printf("P1 :\n--------\n");
	}
	printf("FID :\t%d\nPID :\t%d\nPPID :\t%d\n\n",
		fork_id, getpid(), getppid());
	//wait_value = wait(NULL);
	//if (wait_value == -1)
	//{
	//	printf("PID %d has no children to wait for...\n", getpid());
	//}
	//else if (wait_value == fork_id)
	//{
	//	printf("PID %d waited until its child process with PID %d finished"
	//			"its execution!!!\n", getpid(), fork_id);
	//}
	return (0);
}
