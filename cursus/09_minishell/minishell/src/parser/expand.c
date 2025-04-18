/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   expand.c                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/04/06 18:42:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/04/17 12:20:21 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/minishell.h"

static void	ft_runcheck_expandable(t_data *data, char **str, t_expander *ep)
{
	if ((*str)[ep->i] == '$' && (*str)[ep->i + 1])
	{
		if ((*str)[ep->i + 1] == '$')
		{
			ft_expand_pid(str, ep->i, &ep->changed);
			ep->empty = FALSE;
		}
		else if ((*str)[ep->i + 1] == '?')
		{
			ft_expand_exit_status(data, str, ep->i, &ep->changed);
			ep->empty = FALSE;
		}
		else if (ft_isdigit((*str)[ep->i + 1]))
		{
			ft_expand_numeric_var(str, ep->i, &ep->changed);
			ep->empty = TRUE;
		}
		else if (ft_isalpha((*str)[ep->i + 1]) || (*str)[ep->i + 1] == '_')
			ep->empty = ft_expand_env_var(data, str, ep->i, &ep->changed);
	}
	if (!ep->empty)
		ep->i++;
	ep->empty = FALSE;
}

int	ft_expand_word(t_data *data, char **str)
{
	t_expander	ep;

	if (!str || !*str)
		return (1);
	ep.i = 0;
	ep.changed = TRUE;
	ep.empty = FALSE;
	while (ep.changed)
	{
		ep.changed = FALSE;
		while ((*str)[ep.i])
			ft_runcheck_expandable(data, str, &ep);
	}
	return (1);
}
