/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstclear.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:00:10 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 16:00:51 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function deletes each element of the list one by one, using recursion.*/
/* We start by retrieving the next element of the list, then apply the        */
/* ft_lstdelone function, which deletes an element from the list. Finally, we */
/* call the same function again, hence the recursion of the function. We stop */
/* when we reach the end of the list.                                         */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It's the pointer to an element.                                 */
/*   - *del : It's the function used to delete the content of an element.     */
/*                                                                            */
/*  VARIABLES :                                                               */
/*   - *l : It is used to store the next element of the list before each      */
/*          recursion, before each deletion, in order to be able to recurse   */
/*          this same function on the next element of the list.               */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
static void	ft_delete(t_list *lst, void (*del)(void *))
{
	t_list	*l;

	l = lst;
	if (l != NULL)
	{
		l = lst->next;
		ft_lstdelone(lst, del);
		ft_delete(l, del);
	}
}

/* ************************************************************************** */
/*                                                                            */
/* This function deletes and frees the memory of the element passed as a      */
/* parameter, and all the elements that follow, using del and free, using our */
/* previous ft_delete function. We set the initial pointer to NULL at the end.*/
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - **lst : It's the address of the pointer to an element.                 */
/*   -  *del : It's the address of the function used to delete the content of */
/*             an element.                                                    */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstclear(t_list **lst, void (*del)(void *))
{
	if (*lst != NULL)
		ft_delete(*lst, del);
	*lst = NULL;
}
