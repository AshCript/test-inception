/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_front.c                                  :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 15:16:15 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 13:59:40 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'ajouter une nouvelle liste au debut d'une liste    */
/* contenu dans un conteneur de listes. On ajoute d'abord *lst dans le next   */
/* de new, puis on reactualise *lst afin de cibler vers new qui est donc      */
/* devenu le premier element de *lst.                                         */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - **lst : C'est le pointeur vers le premier element de la liste.         */
/*   -  *new : Cest le pointeur vers l'element a rajouter a la liste.         */
/*                                                                            */
/*  VARIABLES : Aucune.                                                       */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune.                                                */
/*                                                                            */
/* ************************************************************************** */
void	ft_lstadd_front(t_list **lst, t_list *new)
{
	new->next = *lst;
	*lst = new;
}
