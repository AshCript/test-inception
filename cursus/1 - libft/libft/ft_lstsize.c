/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstsize.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 15:49:59 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/15 17:46:06 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet de recuperer la taille (c'est A dire, le profondeur) */
/* d'une liste jusqu'A ce que la valeur de la propriEtE next pointe vers NULL.*/
/*                                                                            */
/*  PARAMETRE :                                                               */
/*   - *lst : C'est un pointeur vers un element.                              */
/*                                                                            */
/*  VARIABLE :                                                                */
/*   - i : C'est le compteur de tous les elements aprEs le premier element    */
/*         pointE par *lst.                                                   */
/*                                                                            */
/*  VALEUR DE RETOUR :                                                        */
/*   - C'est le nombre total d'elements A partir de l'element courant jusqu'A */
/*     ce que la propriEtE next de l'element pointe vers NULL. (C'est A dire, */
/*     la variable i).                                                        */
/*                                                                            */
/* ************************************************************************** */
int	ft_lstsize(t_list *lst)
{
	int		i;

	if (lst == NULL)
		return (0);
	i = 0;
	while (lst->next != NULL)
	{
		lst = lst->next;
		i++;
	}
	i++;
	return (i);
}
