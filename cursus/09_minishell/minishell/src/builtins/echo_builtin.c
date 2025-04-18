/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   echo_builtin.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 05:27:34 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/16 16:32:38 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	is_n_option(char *option)
{
	int	i;

	i = 0;
	if (option[i] != '-')
		return (FALSE);
	i++;
	while (option[i])
	{
		if (option[i] != 'n')
			return (FALSE);
		i++;
	}
	return (TRUE);
}

void	echo_builtin(char **args, t_data *data)
{
	int		i;
	char	endchar;

	i = 1;
	endchar = '\n';
	if (args[1] && is_n_option(args[1]))
	{
		endchar = '\0';
		i++;
	}
	while (args[i])
	{
		ft_putstr_fd(args[i], 1);
		if (args[i + 1])
			ft_putchar_fd(' ', 1);
		i++;
	}
	ft_putchar_fd(endchar, 1);
	data->exit_status = EXIT_SUCCESS;
}
