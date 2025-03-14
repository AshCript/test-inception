/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_11_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 21:47:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 22:45:33 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	fork_value;

	fork_value = fork();
	if (fork_value == -1)
	{
		return (1);
	}
	if (fork_value == 0)
	{
		printf("THIS SHOULD BE PRINTED!!!\n");
		execlp("ls", "ls", "-l", NULL); // Always call exec in a Child Process.
		// Whatever we do here after calling execlp(..) doesn't matter.
		// Everything here will get ignored.
		printf("THIS SHOULD NOT BE PRINTED AS WELL!!!\n");
	}
	else
	{
		// NEVER CALL exec IN A PARENT PROCESS.
		wait(NULL);
		printf("SUCCESS!\n");
		printf("Some post processing goes here!\n");
	}
	return (0);
}
