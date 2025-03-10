#include <stdio.h>
#include <unistd.h>

int	main(void)
{
	int	fork_return_value;
	int	fork2_return_value;
	
	fork_return_value = fork();
	if (fork_return_value == 0) // First child process : fork1_id = 0.
	{
		fork2_return_value = fork();
		if (fork2_return_value == 0) // Second child process : fork2_id = 0.
		{
			printf("Hello from second child process : %d\n", fork2_return_value);
		}
		else // First child process : fork2_id = second_child_pid
		{
			printf("Hello from first child process : %d\n", fork2_return_value);
		}
	}
	else // main parent process : fork1_id = first_child_pid.
	{
		printf("Hello from the main process : %d\n", fork_return_value);
	}
	return (0);
}