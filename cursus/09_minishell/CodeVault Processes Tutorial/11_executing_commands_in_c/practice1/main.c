/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 14:58:50 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 15:06:19 by as-rakot         ###   ########.fr       */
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
		return (1);
	if (fork_value == 0)
	{
		execlp("ps", "ps", "aux", NULL);
	}
	else
	{
		wait(NULL);
		printf("SUCCESS!\n");
		printf("Some post processing here!\n");
	}
	return (0);
}
