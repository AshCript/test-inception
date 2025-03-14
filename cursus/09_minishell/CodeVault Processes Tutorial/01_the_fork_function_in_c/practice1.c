/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pcs1.c                                             :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/08 18:44:56 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/08 19:34:59 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>

int	main(void)
{
	int	fork_value;
	int	fork_value2;

	fork_value = fork();
	fork_value2 = fork();
	if (fork_value == 0)
	{
		if (fork_value2 == 0)
			printf("\n[P1 -> P3] child 3 process :	fid1 :	%d	fid2 :	%d\n", fork_value, fork_value2);
		else
			printf("\n[P0 -> P1] child 1 process :	fid1 :	%d	fid2 :	%d\n", fork_value, fork_value2);
	}
	else
	{
		if (fork_value2 == 0)
			printf("\n[P0 -> P2] child 2 process :	fid1 :	%d	fid2 :	%d\n", fork_value, fork_value2);
		else
			printf("\n[   P0   ] main process :	fid1 :	%d	fid2 :	%d\n", fork_value, fork_value2);
	}
	printf("\n");
	return (0);
}
