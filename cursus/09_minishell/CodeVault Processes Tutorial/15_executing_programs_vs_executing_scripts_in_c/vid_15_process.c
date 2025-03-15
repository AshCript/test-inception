/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_15_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 20:18:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 20:40:58 by as-rakot         ###   ########.fr       */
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
		// We are executing executable files, not TERMINAL BASH SCRIPT or
		// COMMAND PROMPT SCRIPT. We are just executing actual programs.

		// The next line of code doesn't work in fact because we cannot directly
		// call the pipe "|" bash script functionality to make the output of the
		// previous command as an input of the next one.

		// ping command here is just a program that has a MAIN function, argc and argv too.
		// Everything after the first argument of execxxx is passed as an argument into that
		// ping program.
		exec_error = execlp("ping", "ping", "-c", "3", "google.com", "|", "grep", "\"rtt\"", NULL);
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
			printf("Child Process exited with status code %d\n", status_code);
		}
	}
	return (0);
}
