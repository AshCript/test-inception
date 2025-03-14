/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process1.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 18:34:36 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 19:39:01 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <errno.h>
#include <time.h>

int	main(void)
{
	int	arr[5];
	int	fd;
	int	i;
	int	result;

	srand(time(NULL));
	i = -1;
	printf("PROCESS 1 TRY TO GENERATE 5 RANDOM NUMBERS...\n");
	while (++i < 5)
	{
		arr[i] = rand() % 100;
		printf("Generated random value %d : %d\n", i + 1, arr[i]);
	}
	printf("PROCESS 1 TRY TO CREATE FIFO FILE IF IT DOESN'T EXIST...\n");
	if (mkfifo("sum", 0777) == -1 && errno != EEXIST)
	{
		printf("ERROR : Could not create FIFO file.\n");
		return (1);
	}
	printf("PROCESS 1 TRY TO OPEN FIFO FILE\n");
	printf("Waiting for another process to open the file descriptor for reading...\n");
	fd = open("sum", O_WRONLY);
	if (fd == -1)
	{
		printf("ERROR : Could not open FIFO file.\n");
		return (2);
	}
	printf("Another process just opened the file descriptor for reading.\n");
	printf("PROCESS 1 OPENED THE FIFO FILE.\n");
	printf("PROCESS 1 TRY TO WRITE INTO THE FIFO FILE DESCRIPTOR.\n");
	if (write(fd, arr, sizeof(arr)) == -1)
	{
		printf("ERROR : Could not write into FIFO file descriptor.\n");
		return (3);
	}
	printf("PROCESS 1 FINISHED WRITING INTO THE FIFO FILE DESCRIPTOR.\n\n");
	close(fd);
	printf("PROCESS 1 TRY TO GET BACK SOMETHING FROM THE PROCESS 2.\n");
	printf("Waiting for another process to open the FIFO file descriptor for writing...\n");
	fd = open("sum", O_RDONLY);
	if (fd == -1)
	{
		printf("ERROR : Could not open FIFO file.\n");
		return (4);
	}
	printf("Another process just opened the FIFO file descriptor for writing.\n");
	printf("PROCESS 1 TRY TO READ FROM THE FIFO FILE.\n");
	if (read(fd, &result, sizeof(int)) == -1)
	{
		printf("ERROR : Could not read from the FIFO file descriptor.\n");
	}
	printf("PROCESS 1 FINISHED READING FROM THE FIFO FILE.\n");
	printf("\nRESULT = %d\n", result);
	printf("\n\nPROCESS 1 TERMINATED ITS WORK!!!\n");
	return (0);
}
