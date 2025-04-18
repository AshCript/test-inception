/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   error.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/08 05:49:53 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/16 19:18:48 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	ft_command_error(t_data *data, char *str, char *error)
{
	ft_putstr_fd("minishell: ", 2);
	ft_putstr_fd(str, 2);
	ft_putendl_fd(error, 2);
	if (!ft_strncmp(error, ": Is a directory", 42) || !ft_strncmp(error,
			": Permission denied", 42))
		data->exit_status = 126;
	else if (!ft_strncmp(error, ": command not found", 42) || !ft_strncmp(error,
			": No such file or directory", 42))
		data->exit_status = 127;
	else if (!ft_strncmp(error, ": filename argument required", 42))
		data->exit_status = 2;
}
