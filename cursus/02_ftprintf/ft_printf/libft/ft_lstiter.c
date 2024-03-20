/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:10:45 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 16:09:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function iterates over a list passed as an argument and applies the   */
/* function f to the content of each element. I used recursion to solve the   */
/* problem related to the NULL value of lst. This allows applying f to all    */
/* the following elements of lst until lst->next is equal to NULL.            */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - *lst : It's the pointer to an element.                                 */
/*   -   *f : It's the callback function to apply.                            */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstiter(t_list *lst, void (*f)(void *))
{
	if (lst != NULL)
	{
		f(lst->content);
		lst = lst->next;
		ft_lstiter(lst, f);
	}
}
