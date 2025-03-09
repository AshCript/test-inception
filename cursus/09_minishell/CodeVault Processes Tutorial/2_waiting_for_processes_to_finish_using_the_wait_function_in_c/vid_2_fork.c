/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid_2_fork.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/09 11:25:53 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/09 14:30:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include <sys/wait.h>

int	main(void)
{
	int	id;
	int	n;
	int	i;

	id = fork();
	if (id == 0)
		n = 1;
	else
		n = 1001;
	if (id != 0)
		wait(NULL);
	i = n - 1;
	while (++i < n + 1000)
	{
		printf("%d\t%d\n", id, i);
		fflush(stdout);
	}
	if (id != 0)
		printf("\n");
	return (0);
}
