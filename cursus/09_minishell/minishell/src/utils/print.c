/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/25 13:53:54 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 11:29:59 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	put_error(char *msg, int status)
{
	perror(msg);
	exit(status);
}

void	ft_put_cmdpath_error(char *cmd, int *exit_status)
{
	char	*msg;

	if (cmd)
	{
		msg = ft_strjoin("minishell: ", cmd);
		if (errno != 13)
			perror(msg);
		else
		{
			ft_putstr_fd(msg, STDERR_FILENO);
			ft_putstr_fd(": Permission denied\n", STDERR_FILENO);
		}
		free(msg);
	}
	else
		ft_putstr_fd("minishell: ambiguous redirect\n", STDERR_FILENO);
	if (exit_status && errno == 2)
		*exit_status = 127;
	else if (exit_status && (errno == 20 || errno == 13))
		*exit_status = 126;
}

void	ft_put_cmd_error(char *cmd, int *exit_status)
{
	char	*msg;

	if (cmd)
	{
		msg = ft_strjoin("minishell: ", cmd);
		ft_putstr_fd(msg, STDERR_FILENO);
		if (!ft_strncmp(cmd, "..", 3))
			ft_putstr_fd(": Is a directory\n", STDERR_FILENO);
		else if (!ft_strncmp(cmd, ".", 2))
			ft_putstr_fd(": filename argument required\n", STDERR_FILENO);
		else if (errno != 13)
			ft_putstr_fd(": command not found\n", STDERR_FILENO);
		else if (access(cmd, F_OK) == 0 && access(cmd, X_OK) != 0)
			ft_putstr_fd(": Permission denied\n", STDERR_FILENO);
		else
			ft_putstr_fd(": Is a directory\n", STDERR_FILENO);
		free(msg);
	}
	else
		ft_putstr_fd("minishell: ambiguous redirect\n", STDERR_FILENO);
	if (exit_status && errno == 2)
		*exit_status = 127;
	else if (exit_status && (errno == 20 || errno == 13))
		*exit_status = 126;
}

void	ft_error_exit(t_data *data, char *msg, int status)
{
	if (msg)
	{
		ft_putstr_fd("Error: ", STDERR_FILENO);
		ft_putstr_fd(msg, STDERR_FILENO);
		ft_putstr_fd("\n", STDERR_FILENO);
	}
	if (data)
		ft_cleanup_data(data);
	exit(status);
}
