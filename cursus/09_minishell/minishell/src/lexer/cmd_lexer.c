/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   cmd_lexer.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/15 10:51:39 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/15 10:52:03 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

int	ft_cmdlen(t_cmd *cmd)
{
	int	len;

	len = 0;
	while (cmd)
	{
		cmd = cmd->next;
		len++;
	}
	return (len);
}

int	ft_strlen_cmd(char *str)
{
	int	i;
	int	sq_open;
	int	dq_open;

	i = 0;
	sq_open = 0;
	dq_open = 0;
	while (str[i])
	{
		if (str[i] == '"' && !sq_open && ++i)
		{
			dq_open = !dq_open;
			continue ;
		}
		else if (str[i] == '\'' && !dq_open && ++i)
		{
			sq_open = !sq_open;
			continue ;
		}
		if ((ft_isblank(str[i]) || ft_is_separator(str + i)) && !sq_open
			&& !dq_open)
			break ;
		i++;
	}
	return (i);
}
