/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_5_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 15:26:59 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/10 15:46:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

int	main(void)
{
	int	id1;
	int	id2;

	id1 = fork(); // P00 [id1 = x] -> PX [id1 = 0]
	id2 = fork(); // PX [id1 = 0, id2 = y] -> PY [id1 = 0, id2 = 0]
				  // P00 [id1 = x, id2 = z] -> PZ [id1 = x, id2 = 0]
	if (id1 == 0)
	{
		if (id2 == 0)
		{
			printf("We are process y\n");
		}
		else
		{
			printf("We are process x\n");
		}
	}
	else
	{
		if (id2 == 0)
		{
			printf("We are process z\n");
		}
		else
		{
			printf("We are the parent process\n");
		}
	}
	while (wait(NULL) != -1 || errno != ECHILD)
	{
		printf("Waited for a child process to finish!\n");
	}
	return (0);
}
