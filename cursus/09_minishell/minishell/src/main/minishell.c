/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   minishell.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananarivo  +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/18 00:19:35 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/18 00:56:28 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <unistd.h>
#include "minishell.h"

int	main(void)
{
	char s[BUFFER_SIZE];
	write(STDOUT_FILENO, "\033[H\033[J", 7);
	while(1)
	{
		write(1, "mini@shell$ ", 12);
		read(0, s, sizeof(s));
	}
	return (0);
}
