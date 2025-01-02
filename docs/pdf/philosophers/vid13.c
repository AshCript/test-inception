/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid13.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/02 18:08:55 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/02 18:18:48 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	id;
	int	res;

	id = fork();
	if (id == 0)
		sleep(1);
	printf("PID : %d, PPID : %d\n", getpid(), getppid());
	res = wait(NULL);
	if (res == -1)
		printf("Current PID : %d, No Child process.\n", getpid());
	else
		printf("Current PID : %d, Child process PID : %d\n", getpid(), res);
	return (0);
}
