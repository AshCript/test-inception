/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   practice2.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 09:32:01 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/09 11:20:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

int	main(void)
{
	int	fid1;
	int	fid2;
	int	fid3;
	int	fid4;

	fid1 = fork();
	fid2 = fork();
	fid3 = fork();
	fid4 = fork();

	// While there is one or more child processes, the current parent running process is going to wait
	// until all its child process terminates.
	// If the process doesn't have a child process, it just skips this while and continue executing.
	while (wait(NULL) != -1 || errno != ECHILD)
	{
		printf("%d\tWaited for a child process to finish!\n", getpid());
	}
	if (fid1 != 0)
	{
		if (fid2 != 0)
		{
			if (fid3 != 0)
			{
				if (fid4 != 0)
				{
					printf("[MAIN PROC] P00 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P00 -> P08 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
			else
			{
				if (fid4 != 0)
				{
					printf("[F3] P00 -> P04 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P04 -> P09 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}	
		}
		else
		{
			if (fid3 != 0)
			{
				if (fid4 != 0)
				{
					printf("[F2] P00 -> P02 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P02 -> P10 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
			else
			{
				if (fid4 != 0)
				{
					printf("[F3] P02 -> P05 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P05 -> P11 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
		}
	}
	else
	{
		if (fid2 != 0)
		{
			if (fid3 != 0)
			{
				if (fid4 != 0)
				{
					printf("[F1] P00 -> P01 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P01 -> P12 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
			else
			{
				if (fid4 != 0)
				{
					printf("[F3] P01 -> P06 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P06 -> P13 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
		}
		else
		{
			if (fid3 != 0)
			{
				if (fid4 != 0)	
				{
					printf("[F2] P01 -> P03 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P03 -> P14 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
			else
			{
				if (fid4 != 0)
				{
					printf("[F3] P03 -> P07 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
				else
				{
					printf("[F4] P07 -> P15 :\t%d\t%d\t%d\t%d\n", fid1, fid2, fid3, fid4);
				}
			}
		}
	}
	return (0);
}
