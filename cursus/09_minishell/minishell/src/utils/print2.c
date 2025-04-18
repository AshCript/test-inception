/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   print2.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/17 11:29:31 by mfidimal          #+#    #+#             */
/*   Updated: 2025/04/17 11:30:01 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minishell.h"

void	ft_print_unclosed_quote_error(int *fine, int *exit_status)
{
	ft_putstr_fd("minishell: syntax error: unexpected EOF\n", 2);
	*exit_status = 2;
	*fine = 0;
}

void	ft_print_unexpected_chunk(int *fine, int *exit_status, char *str)
{
	if (*exit_status != 130)
	{
		ft_putstr_fd("minishell: syntax error near unexpected token `", 2);
		ft_putstr_fd(str, 2);
		ft_putstr_fd("'\n", 2);
		*exit_status = 2;
	}
	*fine = 0;
}
