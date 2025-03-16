/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_19_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/16 08:08:57 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 08:53:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <signal.h>

void	handle_sigtstp(int sig)
{
	(void) sig;
	printf("Stop/Suspension not allowed\n");
}

void	handle_sigcont(int sig)
{
	(void)sig;
	printf("Input number :\n");
	fflush(stdout); // Waiting printf reaches \n before printing.
}

int	main(void)
{
	int	x;
	struct sigaction sa; // Inside this, we can tell it how to handle the signal.

	/*
	 * SETUP :
	 *	1. Creating a function handler to handle a specific signal differently.
	 *	2. Assigning SA_RESTART to sa.sa_flags to make the program work normally.
	 *	3. Calling sigaction(..) and bind the signal number to the sigaction function handler
	 *		by just passing the sa struct as a second argument to sigaction(..) function.
	*/
	sa.sa_handler = &handle_sigtstp;
	sa.sa_flags = SA_RESTART; // Just necessary to make the program work fine.
	// sigaction(..) is going to redirect the signal to handle_sigtstp(..) and change its behavior.
	sigaction(SIGTSTP, &sa, NULL/*If we had another sigaction set beforehand, it is saved here*/);
	
	//sa.sa_handler = &handle_sigcont;
	//sa.sa_flags = SA_RESTART; // Just necessary to make the program work fine.
	//sigaction(SIGCONT, &sa, NULL);
	printf("Input number: ");
	scanf("%d", &x);
	kill(getpid(), SIGTSTP);
	printf("Result %d * 5 = %d\n", x, x * 5);
	return (0);
}
