/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_12_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 22:52:22 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 23:32:56 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	fork_value;
	int	err;
	int	wstatus;
	int	statusCode;

	fork_value = fork();
	if (fork_value == -1)
	{
		return (1);
	}
	if (fork_value == 0)
	{
		err = execlp("ping", "ping", "-c", "1", "google.com", NULL); // SUCCESS
		err = execlp("pingt", "ping", "-c", "1", "google.com", NULL); // ERROR : pingt is not a known commande.
		err = execlp("ping", "ping", "-c", "1", "google.con", NULL); // ERROR returned by ping command itself.
		if (err == -1)
		{
			printf("Could not find program to execute!\n");
			return (2);
		}
	}
	else
	{
		wait(&wstatus); // wstatus = 256 * n (here, n = 2, then wstatus = 512).
		if (WIFEXITED(wstatus))
		{
			// WEXITSTATUS This macro should be employed only if WIFEXIED returned TRUE.
			statusCode = WEXITSTATUS(wstatus); // statusCode = wstatus / 256 = n (here, n = 2).
			if (statusCode == 0)
			{
				printf("Success!\n");
			}
			else
			{
				printf("Failure!\n");
				printf("\nwstatus : %d\n\nWEXITSTATUS(wstatus) = statusCode : %d\n\n", wstatus, statusCode);
			}
		}
		printf("Some post processing goes here!\n");
	}
	return (0);
}
