/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 15:10:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 15:23:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	fork_value;
	int	exec_error;
	int	wstatus;
	int	status_code;

	fork_value = fork();
	if (fork_value == -1)
		return (1);
	if (fork_value == 0)
	{
		exec_error = execlp("ping", "ping", "-c", "3", "google.con", NULL);
		if (exec_error == -1)
		{
			printf("Could not find program to execute!\n");
			return (2);
		}	
	}
	else
	{
		wait(&wstatus);
		if (WIFEXITED(wstatus))
		{
			status_code = WEXITSTATUS(wstatus);
			if (status_code == 0)
				printf("SUCCESS!\n");
			else
			{
				printf("FAILURE with status code %d\n", status_code);
			}
		}
	}
	return (0);
}
