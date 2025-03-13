/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_7_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/11 02:37:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/13 19:26:13 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <errno.h>

//static int	compute_sum(int *arr, int s, int e)
//{
//	int	i;
//	int	out;

//	out = 0;
//	i = s - 1;
//	while (++i <= e)
//		out += arr[i];
//	return (out);
//}

static long	compute_sum2(long s, long e)
{
	long	out;
	long	i;

	out = 0;
	i = s - 1;
	while ( ++i <= e)
		out += i;
	return (out);
}

int	main(void)
{
	int		*arr;
	int		size;
	int		fd[2];
	int		fork_value;
	//long	start;
	//long	end;
	long	res;
	long	buffer;

	size = 6;

	arr = (int *)malloc(sizeof(int) * size);
	if (!arr)
	{
		printf("Error allocating arr variable!\n");
		return (1);
	}
	arr[0] = 1;
	arr[1] = 2;
	arr[2] = 3;
	arr[3] = 4;
	arr[4] = 1;
	arr[5] = 2;
	if (pipe(fd) == -1)
	{
		printf("Error creating pipe!\n");
		return (2);
	}
	fork_value = fork();
	if (fork_value == -1)
	{
		printf("Error creating fork!\n");
		return (3);
	}
	if (fork_value == 0)
	{
		close(fd[0]);
		//start = 0;
		//end = size / 2;
		//res = compute_sum(arr, start, end);
		res = compute_sum2(1, 4500000000);
		if (write(fd[1], &res, sizeof(long)) == -1)
		{
			printf("Error writing pipe!\n");
			return (4);
		}
		close(fd[1]);
	}
	else
	{
		close(fd[1]);
		//start = size / 2 + 1;
		//end = size - 1;
		//res = compute_sum(arr, start, end);
		res = compute_sum2(4500000001, 9000000000);
		if (read(fd[0], &buffer, sizeof(long)) == -1)
		{
			printf("Error reading pipe!\n");
			return (5);
		}
		close(fd[0]);
		printf("SUM = %ld\n", res + buffer);
		wait(NULL);
	}
	free(arr);
	return (0);
}
