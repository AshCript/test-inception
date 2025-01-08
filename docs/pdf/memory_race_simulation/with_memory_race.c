/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   xxx.c                                              :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/04 15:22:17 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/04 18:22:55 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <time.h>

#define SHM_SIZE 1024

void	inc_static(int *shared_var)
{
	int	temp;

	temp = *shared_var;
	temp += 1;
	usleep(100);
	*shared_var = temp;
}

int	main(void)
{
	key_t	key;
	int		shmid;
	int		*shared_var;
	int		id;
	int		i;

	key = ftok("shmfile", 65);
	if (key == -1)
	{
		perror("ftok failed");
		exit(1);
	}
	shmid = shmget(key, SHM_SIZE, 0666 | 01000);
	if (shmid == -1)
	{
		perror("shmget failed");
		exit(1);
	}
	shared_var = (int *)shmat(shmid, NULL, 0);
	if ((void *)shared_var == (void *)-1)
	{
		perror("shmat failed");
		exit(1);
	}
	*shared_var = 0;
	id = fork();
	i = -1;
	if (id < 0)
	{
		perror("fork failed");
		exit(1);
	}
	if (id == 0)
	{
		while (++i < 10000)
		{
			inc_static(shared_var);
			printf("Child process: shared_var = %d\n", *shared_var);
		}
	}
	else
	{
		while (++i < 10000)
		{
			inc_static(shared_var);
			printf("Parent process: shared_var = %d\n", *shared_var);
		}
	}
	if (shmdt(shared_var) == -1)
	{
		perror("shmdt failed");
		exit(1);
	}
	if (id > 0)
		shmctl(shmid, IPC_RMID, NULL);
	return (0);
}
