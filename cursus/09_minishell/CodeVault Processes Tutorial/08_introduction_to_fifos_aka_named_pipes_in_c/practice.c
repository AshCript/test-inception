/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_8_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/12 20:24:07 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/12 21:19:20 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/stat.h>
#include <sys/types.h>
#include <errno.h>
#include <fcntl.h>

int	main(void)
{
	int	fd;
	int	x;

	if(mkfifo("myfifo1",0777) == -1)
	{
		if (errno != EEXIST)
		{
			printf("Could not create FIFO file\n");
			return (1);
		}
	}
	printf("Opening...\n");
	fd = open("myfifo1", O_WRONLY); // Block until another process
									// open the FIFO with O_RDONLY.
	//fd = open("myfifo1", O_RDONLY); // Block untill another process
									// open the FIFO with O_WRONLY.
	if (fd == -1)
	{
		printf("An error occurred when opening FIFO.\n");
		return (3);
	}
	printf("Opened\n");
	x = 97;
	if (write(fd, &x, sizeof(x)) == -1)
	{
		printf("An error occurred when calling write()\n");
		return (2);
	}
	printf("Written\n");
	close(fd);
	printf("Closed\n");
	return (0);
}
