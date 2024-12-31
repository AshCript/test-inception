/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   vid2.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/12/31 18:38:14 by as-rakot          #+#    #+#             */
/*   Updated: 2024/12/31 19:19:24 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>

int	main(int argc, char *argv[])
{
	int	id;
	int	n;
	int	i;

	(void)argc;
	(void)argv;
	n = 100;
	id = fork();
	if (id == 0)
	{
		n = 1;
		printf("Adresse enfant : %p\n", &n);
	}
	else
	{
		n = 6;
		printf("Adresse parent : %p\n", &n);
	}
	if (id != 0)
		wait(NULL);
	i = n;
	while (i < n + 5)
		printf("%d ", i++);
	if (id != 0)
		printf("\n");
	return (0);
}
