/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_9_process_2.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 00:05:27 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 00:46:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h> // printf
#include <unistd.h> // write, read, close
#include <fcntl.h> // open, O_WRONLY, O_RDONLY, O_RDWR
#include <sys/stat.h> // mkfifo
#include <errno.h> // errno, EEXIST

int	main(void)
{
	int	arr[5];
	int	fd;
	int	i;
	int	sum;

	if (mkfifo("sum", 0777) == -1 && errno != EEXIST)
	{
		printf("Could not create FIFO file!\n");
		return (1);
	}
	fd = open("sum", O_RDONLY);
	if (fd == -1)
	{
		printf("Could not open FIFO file!\n");
		return (2);
	}
	if (read(fd, arr, sizeof(arr)) == -1)
	{
		printf("Could not read from FIFO!\n");
		return (3);
	}
	close(fd);
	i = -1;
	while (++i < 5)
		printf("Read %d\n", arr[i]);
	sum = 0;
	i = -1;
	while (++i < 5)
	{
		sum += arr[i];
	}
	printf("Result is %d\n", sum);
	// HOMEWORK
	fd = open("sum", O_WRONLY);
	if (fd == -1)
	{
		printf("Could not open FIFO!\n");
		return (5);
	}
	printf("Trying to send the SUM back to the other process\n");
	if (write(fd, &sum, sizeof(int)) == -1)
	{
		printf("Could not write to FIFO!\n");
		return (4);
	}
	close(fd);
	printf("SUM sent back to the other process!\n");
	return (0);
}
