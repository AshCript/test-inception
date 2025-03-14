/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_7_process_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 19:03:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/13 20:27:53 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <sys/time.h>

static long	compute_sum(long s, long e)
{
	long	out;

	s--;
	out = 0;
	while (++s <= e)
	{
		out += s;
		if (s % 10000 == 0)
			usleep(100);
	}
	return (out);
}

int	main(void)
{
	long	start;
	long	end;
	int		fd[2];
	int		fork_value;
	int		fork_value2;
	long	sum;
	long	buffer;

	printf("Main process try to create pipe...\n");
	if (pipe(fd) == -1)
	{
		printf("ERROR : Pipe creation failed!\n");
		return (1);
	}
	printf("Pipe created!\n");
	printf("Main process try to fork...\n");
	fork_value = fork();
	if (fork_value == -1)
	{
		printf("ERROR : Fork failed!\n");
		return (2);
	}
	printf("Fork succeeded!\n");
	if (fork_value == 0)
	{
		close(fd[0]);
		start = 1;
		end = 30000000;
		sum = compute_sum(start, end);
		if (write(fd[1], &sum, sizeof(long)) == -1)
		{
			printf("ERROR : Write failed!\n");
			return (3);
		}
		close(fd[1]);
		printf("SUM FROM 1st CHILD PROCESS : %ld\n", sum);
	}
	else
	{
		fork_value2 = fork();
		if (fork_value2 == -1)
		{
			printf("ERROR : Fork failed!\n");
			return (4);
		}
		if (fork_value2 == 0)
		{
			close(fd[0]);
			start = 30000001;
			end = 60000000;
			sum = compute_sum(start, end);
			if (write(fd[1], &sum, sizeof(long)) == -1)
			{
				printf("ERROR : Write failed!\n");
				return (5);
			}
			close(fd[1]);
			printf("SUM FROM 2nd CHILD PROCESS : %ld\n", sum);
		}
		else
		{
			close(fd[1]);
			start = 60000001;
			end = 90000000;
			sum = compute_sum(start, end);
			printf("SUM FROM PARENT PROCESS : %ld\n", sum);
			if (read(fd[0], &buffer, sizeof(long)) == -1)
			{
				printf("ERROR : Read failed!\n");
				return (6);
			}
			wait(NULL);
			sum += buffer;
			printf("BUFFER 1 : %ld\n", buffer);
			if (read(fd[0], &buffer, sizeof(long)) == -1)
			{
				printf("ERROR : Read failed!\n");
				return (7);
			}
			wait(NULL);
			close(fd[0]);
			sum += buffer;
			printf("BUFFER 2 : %ld\n", buffer);
			printf("SUM = %ld\n", sum);
		}
	}
	return (0);
}
