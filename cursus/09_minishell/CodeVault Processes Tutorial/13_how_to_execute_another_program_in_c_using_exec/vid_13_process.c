/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_13_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 05:28:28 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/15 05:51:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h> // for linux.
#include <sys/wait.h>
// #include <process.h> for windows.
#include <errno.h>

int	main(void)
{
	int	err;

	error = errno;
	// execl : l stands for "LIST OF ARGUMENTS".
	execl("/bin/ping", "/bin/ping", "-c", "3", "google.com", NULL);
	// The main process is replaced by the process created by execl if execl doesn't have any issue on starting the execution.
	
	// execv : v stands for "VECTOR"
	char *arr[] = {
		"ping",
		"-c",
		"3",
		"google.com",
		NULL
	};
	execvp("ping", arr);

	// p is optional : It means "take the PATH environment variable."
	// e is optional : It means "take the homemade environment variable". It's a SET OF VARIABLES we can pass to execXXe or execXe through another array.
	char *env[] = {
		"TEST=environment variable",
		NULL
	};
	execvpe("ping", arr, env);
	return (0);
}
