/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   process2.c                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/14 18:34:47 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/14 19:30:31 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <errno.h>

int	main(void)
{
	int	buffer[5];
	int	fd;
	int	i;
	int	sum;

	printf("PROCESS 2 TRY TO CREATE FIFO FILE IF IT DOESN'T EXIST...\n");
	if (mkfifo("sum", 0777) == -1 && errno != EEXIST)
	{
		printf("ERROR : Could not create FIFO file.\n");
		return (1);
	}
	printf("PROCESS 2 TRY TO OPEN FIFO FILE\n");
	printf("Waiting for another process to open the FIFO file descriptor for writing...\n");
	fd = open("sum", O_RDONLY);
	if (fd == -1)
	{
		printf("ERROR : Could not open FIFO file.\n");
		return (2);
	}
	printf("Another process just opened the file descriptor for writing.\n");
	printf("PROCESS 2 OPENED THE FIFO FILE.\n");
	printf("PROCESS 2 TRY TO READ FROM THE FIFO FILE DESCRIPTOR.\n");
	if (read(fd, buffer, sizeof(buffer)) == -1)
	{
		printf("ERROR : Could not read FIFO file descriptor.\n");
		return (3);
	}
	printf("PROCESS 2 FINISHED READING FROM THE FIFO FILE DESCRIPTOR.\n");
	printf("------------------\nPROCESS 2 RECEIVED DATA :\n");
	i = -1;
	while (++i < 5)
	{
		printf("Random Value %d : %d\n", i + 1, buffer[i]);
	}
	close(fd);
	printf("PROCESS 2 TRY TO COMPUTE THE SUM OF THE DATA RECEIVED.\n");
	i = -1;
	sum = 0;
	while (++i < 5)
	{
		sum += buffer[i];
	}
	printf("PROCESS 2 FINISHED COMPUTING THE SUM.\n\n");
	printf("PROCESS 2 TRY TO SEND BACK THE RESULT TO THE FIRST PROCESS.\n");
	printf("Waiting for another process to open the FIFO file descriptor for reading...\n");
	fd = open("sum", O_WRONLY);
	if (fd == -1)
	{
		printf("ERROR : Could not open FIFO file.\n");
		return (3);
	}
	printf("Another process just opened the FIFO file descriptor for reading.\n");
	printf("PROCESS 2 TRY TO WRITE INTO THE FIFO FILE.\n");
	if (write(fd, &sum, sizeof(int)) == -1)
	{
		printf("ERROR : Could not write into the FIFO file descriptor.\n");
		return (4);
	}
	printf("PROCESS 2 FINISHED WRITING INTO THE FIFO FILE.\n");
	printf("\n\nPROCESS 2 TERMINATED ITS WORK!!!\n");
	close(fd);
	return (0);
}
