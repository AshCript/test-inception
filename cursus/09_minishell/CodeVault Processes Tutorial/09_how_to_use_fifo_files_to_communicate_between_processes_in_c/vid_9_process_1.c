/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_9_process_1.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 00:00:57 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 00:39:52 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>	// printf
#include <stdlib.h> // srand, rand
#include <unistd.h> // write, read, close
#include <fcntl.h> // open, O_WRONLY, O_RDONLY, O_RDWR
#include <sys/stat.h> // mkfifo
#include <errno.h> // errno, EEXIST
#include <time.h> // time

int	main(void)
{
	int	arr[5];
	int	i;
	int	fd;

	if (mkfifo("sum", 0777) == -1 && errno != EEXIST)
	{
		printf("Could not create FIFO file!\n");
		return (1);
	}
	srand(time(NULL));
	i = -1;
	while (++i < 5)
	{
		arr[i] = rand() % 100;
		printf("Generated %d\n", arr[i]);
	}
	fd = open("sum", O_WRONLY);
	if (fd == -1)
	{
		printf("Could not open FIFO!\n");
		return (2);
	}
	i = -1;
	if (write(fd, arr, sizeof(arr)) == -1)
	{
		printf("Could not write to the FIFO.\n");
		return (3);
	}
	close(fd);
	// HOMEWORK
	int	result;

	fd = open("sum", O_RDONLY);
	if (fd == -1)
	{
		printf("Could not open FIFO!\n");
		return (4);
	}
	if (read(fd, &result, sizeof(int)) == -1)
	{
		printf("Could not read from FIFO.\n");
		return (5);
	}
	close(fd);
	printf("The fetched result is %d.\n", result);
	return (0);
}
