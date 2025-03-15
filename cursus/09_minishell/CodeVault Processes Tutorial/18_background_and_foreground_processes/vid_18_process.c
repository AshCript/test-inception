/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_18_process.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/15 23:51:19 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/16 00:02:11 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>

int	main(void)
{
	int	x;

	printf("Input number: ");
	scanf("%d", &x); // If we click Ctrl + Z, it sends the current program to the background.
					 // It means, it SUSPENDs our program until we recall SIGCONT with fg command.
	printf("Result %d * 5 = %d\n", x, x * 5);
	return (0);
}
