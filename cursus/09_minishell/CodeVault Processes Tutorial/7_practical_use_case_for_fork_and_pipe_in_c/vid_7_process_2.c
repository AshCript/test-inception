/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_7_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 21:33:42 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/11 22:36:22 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

long	ft_compute_sum(long s, long e)
{
	long	out;

	out = 0;
	s--;
	while (++s <= e)
	{
		out += s;
		if (s % 100000 == 0)
			usleep(100);
	}
	return (out);
}

int	main(void)
{
	long	start;
	long	end;
	int		fd[2];
	int 	fork_value;
	long	result;
	long	buffer;

	if (pipe(fd) == -1)
	{
		printf("An error occurred when creating pipe!\n");
		return (1);
	}
	fork_value = fork();
	if (fork_value == -1)
	{
		printf("An error occurred when creating fork!\n");
		return (2);
	}
	else if (fork_value == 0)
	{
		close(fd[0]);
		start = 1;
		end = 10000000000;
		result = ft_compute_sum(start, end);
		if(write(fd[1], &result, sizeof(long)) == -1)
		{
			printf("An error occurred when calling write()!\n");
			return (3);
		}
		close(fd[1]);
	}
	else
	{
		close(fd[1]);
		start = 10000000001;
		end = 20000000000;
		result = ft_compute_sum(start, end);
		if(read(fd[0], &buffer, sizeof(long)) == -1)
		{
			printf("An error occurred when calling read()\n");
			return (4);
		}
		close(fd[0]);
		wait(NULL);
		printf("SUM = %ld\n", result + buffer);
	}
	return (0);
}
