/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   0_intro.c                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2024/09/05 18:33:40 by as-rakot          #+#    #+#             */
/*   Updated: 2024/09/05 19:16:57 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "minilibx-linux/mlx.h"
#include <stddef.h>
#include <stdlib.h>

int	main(void)
{
	void	*mlx_ptr;
	/**
	 * T_XVAR struct
	 * Cette fonction crée une structure et retourne l'adresse d'un struct
	 * contenant tout ce dont minilibx a besoin afin qu'il puisse faire son
	 * truc.
	 * 
	 * À chaque fois qu'on veut afficher quelques choses à l'écran, on doit
	 * d'abord se connecter au SERVEUR (X Server) via mlx_init()
	 *
	*/
	mlx_ptr = mlx_init();
	if (NULL == mlx_ptr)
		return (1);
	mlx_destroy_display(mlx_ptr);
	free(mlx_ptr);
	/**
	 * Voici une implémentation de mlx_init dans minilibx-linux
	 * 
	 *	void	*mlx_init()
	 *	{
	 *		t_xvar	*xvar; // Plus de detail sur t_xvar juste en dessous de cette fonction...
	 *		
	 *		if (!(xvar = malloc(sizeof(*xvar))))
	 *			return ((void*)0);
	 *		if ((xvar->display = XOpenDisplay("")) == 0) // XOpenDisplay("") est la fonction permettant de se connecter à X Server, elle retourne un struct Display permettant la connexion au serveur et contenant toutes les informations à propos de X Server.
	 *		{
	 *			free(xvar);
	 *			return ((void*)0);
	 *		}
	 *		xvar->screen = DefaultScreen(xvar->display);
	 *		xvar->root = DefaultRootWindow(xvar->display);
	 *		xvar->cmap = DefaultColormap(xvar->display,xvar->screen);
	 *		xvar->depth = DefaultDepth(xvar->display,xvar->screen);
	 *		if (mlx_int_get_visual(xvar)==-1)
	 *		{
	 *			printf(ERR_NO_TRUECOLOR);
	 *			exit(1);
	 *		}
	 *		xvar->win_list = 0;
	 *		xvar->loop_hook = 0;
	 *		xvar->loop_param = (void *)0;
	 *		xvar->do_flush = 1;
	 *		xvar->wm_delete_window = XInternAtom (xvar->display, "WM_DELETE_WINDOW", False);
	 *		xvar->wm_protocols = XInternAtom (xvar->display, "WM_PROTOCOLS", False);
	 *		mlx_int_deal_shm(xvar);
	 *		if (xvar->private_cmap)
	 *			xvar->cmap = XCreateColormap(xvar->display,xvar->root,
	 *					xvar->visual,AllocNone);
	 *		mlx_int_rgb_conversion(xvar);
	 *		xvar->end_loop = 0;
	 *		return (xvar);
	 *	}
	 * ---------------------------------------------------------------------------------------------------------------------
	 * Voici l'objet retourné par mlx_init() :
	 * 
	 *	typedef struct	s_xvar
	 *	{
	 *		Display		*display; // Permettant la connexion à l'X Server et doit être libéré (free), càd détruit.
	 *		Window		root;
	 *		int			screen;
	 *		int			depth;
	 *		Visual		*visual;
	 *		Colormap	cmap;
	 *		int			private_cmap;
	 *		t_win_list	*win_list;
	 *		int			(*loop_hook)();
	 *		void		*loop_param;
	 *		int			use_xshm;
	 *		int			pshm_format;
	 *		int			do_flush;
	 *		int			decrgb[6];
	 *		Atom		wm_delete_window;
	 *		Atom		wm_protocols;
	 *		int 		end_loop;
	 *	}				t_xvar;
	 *
	 * Avant de terminer notre programme :
	 * 		1. On doit free/destroy le display pointé par notre *mlx_ptr comme ceci :
	 * 
	 * 			mlx_destroy_display(mlx_ptr); // API qui appelle XCloseDisplay(xvar->display); <- cleanup function.
	 * 
	 * 		2. On doit free notre mlx_ptr comme ceci :
	 * 
	 * 			free(mlx_ptr);
	*/
}