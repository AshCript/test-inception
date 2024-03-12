/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:32:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 10:37:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*tmp;
	t_list	*out;

	if (lst == NULL)
	{
		del(lst);
		out = (t_list *)malloc(sizeof(t_list *));
		return (out);
	}
	out = ft_lstnew(f(lst->content));
	tmp = out;
	lst = lst->next;
	while (lst != NULL)
	{
		tmp->next = ft_lstnew(f(lst->content));
		lst = lst->next;
		tmp = tmp->next;
		if (tmp == NULL)
			del(out);
	}
	return (out);
}
