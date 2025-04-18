/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   exit_builtin.c                                     :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 06:42:12 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 12:20:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

static int	is_valid_exit_arg(char *arg)
{
	int	i;

	i = 0;
	if (arg[i] == '+' || arg[i] == '-')
		i++;
	if (!arg[i])
		return (FALSE);
	while (arg[i])
	{
		if (!ft_isdigit(arg[i]))
			return (FALSE);
		i++;
	}
	return (TRUE);
}

static int	is_valid_exit_status(long long status)
{
	if (status > LONG_MAX)
		return (FALSE);
	return (TRUE);
}

static unsigned long	get_exit_status(char *arg)
{
	long long	status;
	char		*trimed_arg;

	trimed_arg = ft_strtrim(arg, " ");
	if (is_valid_exit_arg(trimed_arg) == FALSE)
		return (printf("exit: %s: numeric argument required\n", arg),
			free(trimed_arg), STDERR_FILENO);
	status = ft_atoll(trimed_arg);
	free(trimed_arg);
	if (is_valid_exit_status(status) == FALSE)
		return (printf("exit: %s: numeric argument required\n", arg),
			STDERR_FILENO);
	return (status);
}

void	exit_builtin(char **args, t_data *data)
{
	unsigned long	exit_status;

	exit_status = data->exit_status;
	if (!data->cmds->next)
		ft_putendl_fd("exit", STDOUT_FILENO);
	if (!args[1])
	{
		ft_cleanup_data(data);
		ft_close_fd();
		exit(exit_status);
	}
	if (!args[2] || !is_valid_exit_arg(args[1]))
	{
		exit_status = get_exit_status(args[1]);
		ft_cleanup_data(data);
		ft_close_fd();
		exit(exit_status);
	}
	else
	{
		ft_putendl_fd("minishell: exit: too many arguments", STDERR_FILENO);
		data->exit_status = EXIT_FAILURE;
	}
}
