/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstmap.c                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:32:32 by as-rakot          #+#    #+#             */
/*   Updated: 2024/08/18 12:52:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdlib.h>
#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function iterates over a linked list, applies the function f to the   */
/* content of each element of the list, and puts it into a new list that will */
/* point to a completely new element, whose content of each element is that   */
/* of the lst element transformed via the f function. If there is a memory    */
/* allocation error, then NULL is returned. If the list pointer points to     */
/* NULL at the beginning, then simply return this NULL pointer.               */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It's the pointer to an element.                                 */
/*   - *f   : It's the function that we will apply to modify lst->content.    */
/*   - *del : It's the function used to delete a pointer.                     */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *tmp : It's a temporary pointer that will temporarily store the value  */
/*            of out, in order to be able to navigate through the memory      */
/*            addresses. The out variable always points to the beginning of   */
/*            the newly created element with ft_lstnew.                       */
/*   - *out : It's the pointer that will point to a new list resulting from   */
/*            the application of the mapping. The content of each of its      */
/*            elements being modified via the f function.                     */
/*                                                                            */
/*  RETURN VALUE : t_list                                                     */
/*   - The new list resulting from the transformation, NULL if error.         */
/*                                                                            */
/* ************************************************************************** */
t_list	*ft_lstmap(t_list *lst, void *(*f)(void *), void (*del)(void *))
{
	t_list	*tmp;
	t_list	*out;

	if (lst == NULL)
	{
		return (lst);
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
			del(tmp);
	}
	return (out);
}
