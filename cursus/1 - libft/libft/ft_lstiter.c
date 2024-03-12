/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ft_lstiter.c                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <marvin@42.fr>                    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/03/12 09:10:45 by as-rakot          #+#    #+#             */
/*   Updated: 2024/03/12 14:06:30 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "libft.h"

/* ************************************************************************** */
/*                                                                            */
/* Cette fonction permet d'iterer sur une liste passee en argument et         */
/* d'appliquer la fonction f au contenu de chaque element. J'ai utilise la    */
/* recursivite afin de resoudre le probleme lie a la valeur NULL de lst. Cela */
/* permet d'appliquer f a tous les elements suivants de lst jusqu'a ce que    */
/* lst->next soit egale a NULL.                                               */
/*                                                                            */
/*  PARAMETRES :                                                              */
/*   - *lst : C'est le pointeur vers un element.                              */
/*   - *f : C'est la fonction callback a appliquer.                           */
/*                                                                            */
/*  VARIABLES : Aucune.                                                       */
/*                                                                            */
/*  VALEUR DE RETOUR : Aucune.                                                */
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
