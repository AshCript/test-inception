/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 15:26:16 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 16:16:34 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#define _GNU_SOURCE
#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	char	*arr[] = {
		"ping", "-c", "3", "google.com", NULL
	};
	char	*env[] = {
		"TEST=environment variable",
		NULL
	};
	execl("/bin/ping", "/bin/ping", "google.com", NULL);
	execlp("ping", "ping", "google.com", NULL);
	execvp("ping", arr);
	execvpe("ping", arr, env);
	return (0);
}
