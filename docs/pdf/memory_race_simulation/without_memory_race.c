#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/shm.h>
#include <sys/ipc.h>
#include <sys/sem.h>
#include <time.h>

#define SHM_SIZE 1024  // Shared memory size

// Function to increment the shared variable with semaphore locking
void inc_static(int *shared_var, int semid)
{
	(void)semid;
    //struct sembuf sem_op;
    
    // Lock the semaphore
    //sem_op.sem_num = 0;
    //sem_op.sem_op = -1;  // Wait operation (decrement)
    //sem_op.sem_flg = 0;
    //semop(semid, &sem_op, 1);

    int temp = *shared_var;
    temp += 1;
    usleep(100);  // Introduce some delay to simulate a race condition
    *shared_var = temp;

    // Unlock the semaphore
    //sem_op.sem_op = 1;  // Signal operation (increment)
    //semop(semid, &sem_op, 1);
}

int main(void)
{
    key_t key;
    int shmid;
    int *shared_var;
    int semid;
    int id;
    int i;

    // Shared memory setup
    key = ftok("shmfile", 65);
    shmid = shmget(key, SHM_SIZE, 0666 | IPC_CREAT);  // Create shared memory
    if (shmid == -1)
    {
        perror("shmget failed");
        exit(1);
    }

    shared_var = (int *)shmat(shmid, NULL, 0);  // Attach shared memory
    if ((void *)shared_var == (void *)-1)
    {
        perror("shmat failed");
        exit(1);
    }

    *shared_var = 0;  // Initialize shared variable to 0

    // Create a semaphore
    semid = semget(key, 1, 0666 | IPC_CREAT);  // Create semaphore
    if (semid == -1)
    {
        perror("semget failed");
        exit(1);
    }

    // Initialize semaphore to 1 (unlocked)
    semctl(semid, 0, SETVAL, 1);

    id = fork();  // Create child process
    i = -1;
    if (id < 0)
    {
        perror("fork failed");
        exit(1);
    }

    // Parent and child processes both try to modify the shared memory
    if (id == 0)  // Child process
    {
        for (i = 0; i < 1000; i++)
        {
            inc_static(shared_var, semid);  // Increment shared_var
            printf("Child process: shared_var = %d\n", *shared_var);
        }
    }
    else  // Parent process
    {
        for (i = 0; i < 1000; i++)
        {
            inc_static(shared_var, semid);  // Increment shared_var
            printf("Parent process: shared_var = %d\n", *shared_var);
        }
    }

    // Detach from shared memory and clean up
    if (shmdt(shared_var) == -1)
    {
        perror("shmdt failed");
        exit(1);
    }

    // Remove shared memory and semaphore after use
    shmctl(shmid, IPC_RMID, NULL);
    semctl(semid, 0, IPC_RMID);  // Remove the semaphore

    return 0;
}

