/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstadd_back.c                                   :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <asjosvah@42student.fr>           +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/11 16:40:57 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 13:58:15 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'ajouter une nouvelle liste a la fin d'une liste    */
/* contenu dans un conteneur de listes.                                       */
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
void	ft_lstadd_back(t_list **lst, t_list *new)
{
	if (*lst == NULL)
		*lst = new;
	else
		(ft_lstlast(*lst))->next = new;
}
