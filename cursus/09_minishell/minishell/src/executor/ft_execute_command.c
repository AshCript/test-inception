/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_execute_command.c                               :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/19 21:25:57 by as-rakot          #+#    #+#             */
/*   Updated: 2025/03/20 05:11:10 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	ft_execute_command(char **args)
{
	int		fid;
	int		status;
	char	*cmd;

	if (!args[0])
		return ;
	cmd = ft_strjoin("/bin/", args[0]);
	fid = fork();
	if (fid == -1)
	{
		perror("fork");
		exit(EXIT_FAILURE);
	}
	if (fid == 0)
	{
		if (execve(cmd, args, NULL) == -1)
		{
			free(cmd);
			ft_free_args(args);
			perror("execve");
			exit(EXIT_FAILURE);
		}
	}
	else
	{
		status = waitpid(fid, &status, 0);
	}
	free(cmd);
}
