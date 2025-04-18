/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_8_process.c                                    :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/13 23:22:32 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/13 23:57:14 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>		// printf(..)
#include <unistd.h>		// write(..), read(..), close(..)
#include <sys/stat.h>	// mkfifo(..)
#include <errno.h>		// EEXIST
#include <fcntl.h>		// open(..), O_WRONLY, O_RDONLY, O_RDWR

int	main(void)
{
	int	fd;
	int	value;

	if (mkfifo("myfifo1", 0777) == -1) // All permissions for all users
	{
		if (errno != EEXIST)
		{
			printf("Could not create FIFO file\n");
			return (1);
		}
	}
	printf("Opening...\n");
	fd = open("myfifo1", O_WRONLY);
	if (fd == -1)
	{
		printf("Could not open FIFO.\n");
		return (3);
	}
	printf("Opened\n");
	value = 42;
	if (read(fd, &value, sizeof(int)) == -1)
	{
		printf("Could not write something into the FIFO.\n");
		return (2);
	}
	printf("Written\n");
	close(fd);
	printf("Closed\n");
	return (0);
}
