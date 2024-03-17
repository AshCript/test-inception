/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 15:16:15 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/17 15:51:43 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* This function adds a new list at the beginning of a list contained in a    */
/* list container. We first add *lst to the next of new, then we update *lst  */
/* to target new, which thus becomes the first element of *lst.               */
/*                                                                            */
/*  PARAMETERS :                                                              */
/*   - **lst : It's the pointer to the first element of the list.             */
/*   -  *new : It's the pointer to the element to be added to the list.       */
/*                                                                            */
/*  VARIABLES : None.                                                         */
/*                                                                            */
/*  RETURN VALUE : None.                                                      */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
