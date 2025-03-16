/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_22_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 13:31:43 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 15:35:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>

/*
 * 1. Read a line of text from the child process
 * 2. Send it over through the pipe to the parent process.
*/

int	ft_strlen(char *s)
{
	int	out;

	out = 0;
	while (*s++)
		out++;
	return (out);
}

int	main(void)
{
	int		fork_value;
	int		fd[2];
	char	str[100];
	int		str_len;

	if (pipe(fd) == -1)
		return (1);
	fork_value = fork();
	if (fork_value < 0)
		return (2);
	if (fork_value == 0)
	{
		close(fd[0]);
		printf("[CHILD PROCESS] Write something to send to the parent process :\n=>");

		//scanf("%s", str);
		fgets(str, 100, stdin);
		str[ft_strlen(str) - 1] = '\0';

		printf("[CHILD PROCESS] %s\n", str);
		str_len = ft_strlen(str);
		printf("[CHILD PROCESS] %d\n", str_len);
		if (write(fd[1], &str_len, sizeof(int)) == -1)
			return (6);
		if (write(fd[1], str, sizeof(char) * str_len) < 0)
			return (3);
		close(fd[1]);
		printf("[CHILD PROCESS] Text sent to the parent process!\n");
	}
	else
	{
		close(fd[1]);
		printf("[PARENT PROCESS] Waiting to the child process to write something...\n");
		if (read(fd[0], &str_len, sizeof(int)) < 0)
			return (4);
		printf("[PARENT PROCESS] %d\n", str_len);
		if (read(fd[0], str, sizeof(char) * str_len) < 0)
			return (5);
		close(fd[0]);
		printf("[PARENT PROCESS] Received the text sent by the child process!\n");
		printf("[PARENT PROCESS] Text : %s", str);
		wait(NULL);
	}
	return (0);
}
