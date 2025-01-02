/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   readshmem.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 11:18:40 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/02 12:43:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <sys/sem.h>
#include <semaphore.h>
#include <fcntl.h>
#include "shared_memory.h"

#include <sys/ipc.h>
#include <sys/shm.h>

#define NUM_ITERATIONS 10

void* attach_memory_block(const char *filename, int size) {
    key_t key = ftok(filename, 0); // Génère une clé basée sur un fichier existant
    if (key == -1) {
        perror("ftok");
        return NULL;
    }

    int shmid = shmget(key, size, 0644 | IPC_CREAT); // Crée ou accède à un segment de mémoire partagée
    if (shmid == -1) {
        perror("shmget");
        return NULL;
    }

    void *block = shmat(shmid, NULL, 0); // Attache le segment à l'espace mémoire
    if (block == (void *) -1) {
        perror("shmat");
        return NULL;
    }

    return block;
}

int detach_memory_block(void *block) {
    if (shmdt(block) == -1) {
        perror("shmdt");
        return -1;
    }
    return 0;
}

int	main(int argc, char *argv[])
{
		char	*block;
		int		done;
		sem_t	*sem_prod;
		sem_t	*sem_cons;

		(void)argc;
		(void)argv;
		sem_unlink(SEM_CONSUMER_FNAME);
		sem_unlink(SEM_PRODUCER_FNAME);

		sem_prod = sem_open(SEM_PRODUCER_FNAME, O_CREAT, 0660, 0);
		if (sem_prod == 0)
		{
			perror("sem_open/producer");
			exit(EXIT_FAILURE);
		}

		sem_cons = sem_open(SEM_CONSUMER_FNAME, O_CREAT, 0660, 1);
		if (sem_cons == 0)
		{
			perror("sem_open/consumer");
			exit(EXIT_FAILURE);
		}

		block = attach_memory_block(FILENAME, BLOCK_SIZE);
		if (block == NULL)
		{
			printf("ERROR: couldn't get block.\n");
			return (-1);
		}
		while (1)
		{
			sem_wait(sem_prod);
			if (strlen(block) > 0)
			{
				printf("Reading: \"%s\"\n", block);
				done = (strcmp(block, "quit") == 0);
				block[0] = 0;
				if (done)
					break ;
			}
			sem_post(sem_cons);
		}
		sem_close(sem_cons);
		sem_close(sem_prod);
		detach_memory_block(block);
		return (0);
}
