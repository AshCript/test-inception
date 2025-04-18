/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   pwd_builtin.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/03 06:06:25 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/15 17:41:24 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

void	pwd_builtin(t_data *data)
{
	char	path[PATH_SIZE];

	if (getcwd(path, PATH_SIZE) == NULL)
	{
		ft_putstr_fd("pwd: error retrieving current directory: ",
			STDERR_FILENO);
		ft_putstr_fd("getcwd: cannot access parent directories: ",
			STDERR_FILENO);
		ft_putendl_fd("No such file or directory", STDERR_FILENO);
		data->exit_status = EXIT_FAILURE;
		return ;
	}
	ft_putendl_fd(path, 1);
	data->exit_status = EXIT_SUCCESS;
}
