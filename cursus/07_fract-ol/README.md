Les sets : Mandelbrot et Julia.
	- Zoom infini
	- Capable de prendre les arguments de la ligne de commande pour insérer dans le programme quel type de fractal on veut afficher.
	- Capable de prendre les arguments pour modéliser Julie.
	- Close lors de click sur ESC ou le bouton X Window(PAS DE LEAKS).
	- Le code doit suivre la norme.

Format input :
	-> Mandelbrot : ./fractol mandelbrot
	-> Julia : ./fractol julia <real_value> <imaginary_value>

Le projet contient 3 dossiers principaux :

	- includes : contient les headers.
		- fractol.h : C'est le header nécessaire pour le rendu du fractal. Il contient les structures et les prototypes nécessaires.

	- lib : contient les librairies externes.
		- libft : J'ai besoin de quelques fonctions de libft.
		- ft_printf : J'ai besoin de cette fonction pour l'affichage des messages d'erreur par exemple.
		- minilibx-linux : J'ai besoin de cette fonction pour l'interface graphique.

	- src : contient le coeur du projet.
		- fractal_utils : contient les programmes :
			- initializer.c : Initialisation de la fenêtre et du fractal.
			- events_handler.c : Gestion des événements de fenêtre.
			- renderer.c : Gestion de l'affichage.
		
		- utils :
			- math .c : Opérations mathématiques nécessaires.
			- str.c : Opérations sur les chaînes de caractères nécessaires.
			- complex_initializer.c : Initialisation du nombre complexe pour correspondre au format a + ib.
			- complex_operations : Opérations spécifiques aux nombres complexes.
			- window.c : Gestion du mapping, puis gestion de l'affichage des données de pixel dans une dimension réduite.
		- main :
			- fractol.c : Point d'entrée du programme.

ETAPES :

1. Création du header dans includes/fractol.h
	
	- Définition des macros (KEYS, MOUSES, WIDTH and HEIGHT of the window, COLORS).

	```c
	# include <stdlib.h>
	# include <unistd.h>
	# include <math.h>
	# include "../lib/libft/libft.h"
	# include "../lib/ft_printf/ft_printf.h"
	# include "../lib/minilibx-linux/mlx.h"
	# include "X11/X.h"
	# define HEIGHT 742
	# define WIDTH 742
	# define BLACK 0x000000
	# define WHITE 0xFFFFFF
	# define CYAN 0x42FFFF
	# define KEY_ESC 65307
	# define KEY_X 120
	# define KEY_ARROW_LEFT 65361
	# define KEY_ARROW_RIGHT 65363
	# define KEY_ARROW_UP 65362
	# define KEY_ARROW_DOWN 65364
	# define KEY_PLUS 65451
	# define KEY_MINUS 65453
	# define MOUSE_WHEEL_UP 4
	# define MOUSE_WHEEL_DOWN 5
	```

	- Structure pour le nombre complexe :

	```c
	typedef struct s_complex
	{
		double	real_part;
		double	img_part;
	}				t_complex;
	```

	- Structure pour l'image (optimisation de rendu) :

	```c
	typedef struct s_image
	{
		void	*p_img;
		char	*p_px;
		int		bits_per_px;
		int		endian;
		int		line_length;
	}				t_image;
	```

	- Structure pour le fractal :

	```c
	typedef struct s_fractal
	{
		void	*mlx_connection;
		void	*mlx_window;
		char	*name;
		t_image	img;
		double	const_real;
		double	const_img;
		int		n_iter;
		double	hypotenuse;
		double	shift_x;
		double	shift_y;
		double	zoom;
	}				t_fractal;
	```

	- Definition des prototypes nécessaires
	
	```c
	// Initialisation du fractal
	void		ft_initialize_fractal(t_fractal *fractal);
	
	// Initialisation des données du fractal
	void		ft_initialize_fractal_data(t_fractal *fractal);
	
	// Initialisation des événements liés à la manipulation
	// du fractal.
	void		ft_initialize_fractal_events(t_fractal *fractal);
	
	// Rendu du fractal dans la fenêtre.
	void		ft_render_fractal(t_fractal *fractal);
	
	// Initialisation d'un nombre complexe.
	void		ft_complex_init(t_complex *z);

	// Mise à jour de la valeur d'un nombre complexe.
	void		ft_complex_update(t_complex *z, double real_part, double img_part);

	// Calcul du carré d'un nombre complexe.
	t_complex	ft_complex_square(t_complex z);

	// Calcul de la somme de 2 nombres complexes.
	t_complex	ft_complex_sum(t_complex za, t_complex zb);

	// Traitement lié à l'affichage des pixels.
	void		ft_handle_pixel(t_fractal *fractal, int x, int y);

	// Calcul de la puissance n d'un nombre (x^n).
	double		ft_pow(double x, int n);

	// Traitement du mappage, c'est à dire, réduction de dimension.
	double		ft_map(double n, double min, double max, double omax);

	// ...
	double		ft_scale(double x, double scaler);
	
	// Traitement des événements de click sur un KEY.
	int			ft_handle_key(int keysym, t_fractal *fractal);
	
	// Traitement des événements de souris.
	void			ft_handle_mouse(int button, int x, int y, t_fractal *fractal);

	// Traitement des événements pour la fermeture de la fenêtre.
	int			ft_handle_close(t_fractal *fractal);

	// Conversion d'une chaîne de caractère en nombre réel
	double		ft_atod(char *s);

	// Check si un caractère est ' ', \r, \t, \b, ...
	int			ft_isblank(char c);

	// Comparaison de 2 chaînes de caractères.
	int			ft_strcmp(char *s1, char *s2);
	```

2. main() dans src/main/fractol.c

	- Déclaration et affectation du t_fractal fractal :

	```c
	t_fractal	fractal;

	fractal.name = argv[1];
	```

	- Conditions :
		- Si le premier paramètre est "mandelbrot" :
		
		```c
		// On initialise la fenêtre, les événements et les
		// métadonnées du fractal.
		ft_initialize_fractal(&fractal);
		```

		- Si le premier paramètre est "julia" :
		
		```c
		// On check si les 2èmes et 3èmes paramètres sont
		// convertibles en double. Si ce n'est pas le cas,
		// dans la fonction ft_is_arg_double, on affiche
		// le message d'usage et on fait exit(1).
		ft_is_arg_double(argv[2]);
		ft_is_arg_double(argv[3]);

		// Si les 2 paramètres sont convertibles en double,
		// alors on les convertit en double.
		fractal.const_real = ft_atod(argv[2]);
		fractal.const_img = ft_atod(argv[3]);

		// On initialise la fenêtre, les événements et les
		// métadonnées du fractal.
		ft_initialize_fractal(&fractal);
		```

		- Sinon
		
		```c
		// On affiche le man du programme et on fait exit(1).
		ft_print_usage();
		exit(1);
		```

	- Affichage et mlx loop :
	
	```c
	// Cette fonction gère l'affichage du fractal, et écoute
	// les événements qui pourraient être déclenchés afin de
	// mettre à jour l'affichage du fractal en fonction de ce que l'utilisateur clique.
	ft_render_fractal(&fractal);

	// Cette fonction permet de garder la fenêtre ouverte.
	mlx_loop(fractal.mlx_connection);
	return (0);
	```

3. ft_initialize_fractal() dans src/fractal_utils/initializer.c

	- Définition de la fonction :

	```c
	void	ft_initialize_fractal(t_fractal *fractal)
	{
		// Initialisation de X Window Server.
		fractal->mlx_connection = mlx_init();
		if (!fractal->mlx_connection)
			exit(1);
		
		// Initialisation de la fenêtre via l'API ft_create_window que j'ai créé.
		fractal->mlx_window = ft_create_window(fractal);
		if (!fractal->mlx_window)
		{
			mlx_destroy_display(fractal->mlx_connection);
			free(fractal->mlx_connection);
			exit(1);
		}

		// Initialisation de l'image.
		fractal->img.p_img = mlx_new_image(fractal->mlx_connection, WIDTH, HEIGHT);

		// Initialisation de chaque pixel de l'image
		// via l'API ft_get_data_addr que j'ai créé.
		fractal->img.p_px = ft_get_data_addr(fractal);
		if (!fractal->img.p_img || !fractal->img.p_px)
		{
			mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);
			mlx_destroy_display(fractal->mlx_connection);
			free(fractal->mlx_connection);
			exit(1);
		}

		// Initialisation des événements de clique.
		ft_initialize_fractal_events(fractal);

		// Initialisation des métadonnées du fractal.
		ft_initialize_fractal_data(fractal);
	}
	```

	- La fonction statique ft_create_window().
	
	```c
	static void	*ft_create_window(t_fractal *fractal)
	{
		mlx_new_window(fractal->mlx_connection, WIDTH, HEIGHT, fractal->name);
	}
	```

	- La fonction statique ft_get_data_addr().

	```c
	static char	*ft_get_data_addr(t_fractal *fractal)
	{
		mlx_get_data_addr(
			// Le pointeur vers l'image.
			fractal->img.p_img,

			// Nombre de bits par pixel.
			&fractal->img.bits_per_px,

			// Utilisé par mlx pour la manipulation d'image.
			&fractal->img.line_length,
			&fractal->img.endian
			);
	}
	```

4. ft_initialize_fractal_events() dans src/fractal_utils/initializer.c

	- Définition de la fonction :

	```c
	void	ft_initialize_fractal_events(t_fractal *fractal)
	{
		mlx_hook(
			fractal->mlx_window,
			KeyPress,
			KeyPressMask,
			ft_handle_key, // src/fractal_utils/events_handler.c
			fractal
			);
		mlx_hook(
			fractal->mlx_window,
			ButtonPress,
			ButtonPressMask,
			ft_handle_mouse, // src/fractal_utils/events_handler.c
			fractal
			);
		mlx_hook(
			fractal->mlx_window,
			DestroyNotify,
			StructureNotifyMask,
			ft_handle_close, // src/fractal_utils/events_handler.c
			fractal
			);
	}
	```

5. ft_handle_key() dans src/fractal_utils/events_handler.c
	
	- Définition de la fonction :
	
	```c
	int	ft_handle_key(int nkey, t_fractal *fractal)
	{
		// Si on clique sur ESC, on doit fermer la fenêtre
		// sans leaks et terminer le programme.
		// C'est ce que fait la fonction ft_handle_close.
		if (nkey == KEY_ESC)
			ft_handle_close(fractal);

		// Sinon, si l'utilisateur clique sur le bouton
		// flêche gauche, le fractal se déplace vers
		// la gauche.
		// fractal->shift_x est initialisé à 0.0.
		// fractal->zoom est initialisé à 1.0.
		// Ainsi, avant de faire un zoom, fractal->zoom reste 1.0
		//, ce qui permet de décaler le shift_x de 0.05
		// vers la gauche.
		else if (nkey == KEY_ARROW_LEFT)
			fractal->shift_x += (0.05 * fractal->zoom);
		
		// Sinon, si l'utilisateur clique sur le bouton
		// flêche haut, le fractal se déplace vers
		// le haut.
		// fractal->shift_y est initialisé à 0.0.
		// fractal->zoom est initialisé à 1.0.
		// Ainsi, avant de faire un zoom, fractal->zoom reste 1.0
		//, ce qui permet de décaler le shift_y de 0.05
		// vers le haut.
		else if (nkey == KEY_ARROW_UP)
			fractal->shift_y += (0.05 * fractal->zoom);

		// Sinon, si l'utilisateur clique sur le bouton
		// flêche droite, le fractal se déplace vers
		// le droite.
		// fractal->shift_x est initialisé à 0.0.
		// fractal->zoom est initialisé à 1.0.
		// Ainsi, avant de faire un zoom, fractal->zoom reste 1.0
		//, ce qui permet de décaler le shift_x de 0.05
		// vers la droite. Remarquons le signe moins.
		else if (nkey == KEY_ARROW_RIGHT)
			fractal->shift_x -= (0.05 * fractal->zoom);

		// Sinon, si l'utilisateur clique sur le bouton
		// flêche bas, le fractal se déplace vers
		// le bas.
		// fractal->shift_y est initialisé à 0.0.
		// fractal->zoom est initialisé à 1.0.
		// Ainsi, avant de faire un zoom, fractal->zoom reste 1.0
		//, ce qui permet de décaler le shift_y de 0.05
		// vers la bas. Remarquons le signe moins.
		else if (nkey == KEY_ARROW_DOWN)
			fractal->shift_y -= (0.05 * fractal->zoom);

		// Sinon, si l'utilisateur clique sur le bouton "+",
		// on augmente le profondeur du fractal, càd, le nombre d'itérations.
		else if (nkey == KEY_PLUS)
			fractal->n_iter += 1;

		// Sinon, si l'utilisateur clique sur le bouton "-",
		// on diminue le profondeur du fractal, càd, le nombre d'itérations.
		else if (nkey == KEY_MINUS)
			fractal->n_iter -= 1;

		// On fait re-render le fractal si le KEY sélectionné
		// est dans la liste des conditions permettant
		// la mise à jour du fractal.
		// Sinon, on ne fait rien. (OPTIMISATION)
		if (ft_is_nkey_or_button_in_conditions(nkey))
			ft_render_fractal(fractal);
		return (0);
	}
	```

	- La fonction statique ft_is_nkey_in_conditions()

	```c
	static int	ft_is_nkey_or_button_in_conditions(int value)
	{
		if (value == KEY_ARROW_LEFT || value == KEY_ARROW_RIGHT)
			return (1);
		else if (value == KEY_ARROW_UP || value == KEY_ARROW_DOWN)
			return (1);
		else if (value == KEY_PLUS || value == KEY_MINUS)
			return (1);
		else if (value == MOUSE_WHEEL_DOWN || value == MOUSE_WHEEL_UP)
			return (1);
		return (0);
	}
	```

6. ft_handle_mouse() dans src/fractal_utils/events_handler.c
	
	- Définition de la fonction :

	```c
	int	ft_handle_mouse(int button, int x, int y, t_fractal *fractal)
	{
		// Si l'utilisateur roule la roulette de la souris
		// vers le bas, alors on fait zoom-in en diminuant
		// sa valeur.
		if (button == MOUSE_WHEEL_DOWN)
			fractal->zoom *= 0.95;

		// Sinon, si l'utilisateur roule la roulette de la souris
		// vers le haut, alors on fait zoom-out en augmentant
		// sa valeur.
		else if (button == MOUSE_WHEEL_UP)
			fractal->zoom *= 1.05;

		// On fait re-render le fractal si le KEY sélectionné
		// est dans la liste des conditions permettant
		// la mise à jour du fractal.
		// Sinon, on ne fait rien. (OPTIMISATION)
		if (ft_is_nkey_or_button_in_conditions(button))
			ft_render_fractal(fractal);
		return (0);
	}
	```

7. ft_handle_close() dans src/fractal_utils/events_handler.c

	- Definition de la fonction :

	```c
	void	ft_handle_close(t_fractal *fractal)
	{
		// On fait free à fractal->img.p_img
		mlx_destroy_image(fractal->mlx_connection, fractal->img.p_img);

		// On fait free à la fenêtre de X Window Server.
		mlx_destroy_window(fractal->mlx_connection, fractal->mlx_window);

		// On fait free au display de X Window Server.
		mlx_destroy_display(fractal->mlx_connection);

		// On fait free à la connexion au X Window Server.
		free(fractal->mlx_connection);
		exit(0);
	}
	```

8. ft_initialize_fractal_data() dans src/fractal_utils/initializer.c

	- Definition de la fonction :

	```c
	void	ft_initialize_fractal_data(t_fractal *fractal)
	{
		fractal->hypotenuse = 4; // escape value
		fractal->n_iter = 100; // nombre d'itération par défaut
		fractal->shift_x = 0.0; // valeur pour le calcul déplacement sur l'axe des abscisses
		fractal->shift_y = 0.0; // valeur pour le calcul déplacement sur l'axe des ordonnées
		fractal->zoom = 1.0; // Valeur pour le calcul du zoom.
	}
	```

9. ft_render_fractal() dans src/fractal_utils/renderer.c

	- Definition de la fonction :

	```c
	void	ft_render_fractal(t_fractal *f)
	{
		int	x; // axe des abscisses
		int	y; // axe des ordonnées

		x = -1;
		while (++x < WIDTH)
		{
			y = -1;
			while (++y < HEIGHT)
				ft_handle_pixel(f, x, y);
		}

		// Cette fonction sert à reafficher l'image
		// à chaque fois que ft_render_fractal() est appelée,
		// soit lors du lancement du programme (avec les valeurs
		// par défaut), soit suive à un événement déclenché par
		// l'utilisateur, à l'exception du clique sur ESC ou sur
		// le bouton EXIT de la fenêtre.
		mlx_put_image_to_window(
			f->mlx_connection,
			f->mlx_window,
			f->img.p_img,
			0,
			0
			);
	}
	```

10. ft_handle_pixel() dans src/utils/window.c

	- Definition de la fonction :

	```c
	void	ft_handle_pixel(t_fractal *f, int x, int y)
	{
		t_complex	z;
		t_complex	c;
		int			i;
		int			color;

		// On met à jour la valeur de z avec la valeur shiftée de
		// x et y. Si on ne clique pas sur les directions, cette
		// valeur reste 0.0 et ft_handle_shifter ne retourne que la valeur scalée
		ft_complex_update(&z, ft_handle_shifter(x, WIDTH, f->zoom, f->shift_x),
			ft_handle_shifter(y, HEIGHT, f->zoom, f->shift_y));

		// Pour le set MANDELBROT, c = z
		if (!ft_strcmp(f->name, "mandelbrot"))
			ft_complex_update(&c, z.real_part, z.img_part);
		
		// Si ce n'est pas MANDELBROT, donc c'est forcément JULIA.
		// Pour JULIA, c = les valeurs réelle et imaginaire
		// qu'on a inséré au lancement du programme.
		else
			ft_complex_update(&c, f->const_real, f->const_img);
		i = -1;

		// Pour un z = z^2 + c , on vérifie si le nombre est
		// un mandelbrot ou JULIA dans un rayon de 2
		// (diametre = 4, c'est pourquoi hypotenuse est égale à 4),
		// alors, on est sortie de la boucle et on colorie le
		// pixel equivalent à BLACK. Sinon, pour chaque
		// itération, si le point echape l'hypotenus
		// (càd, reel^2 + img^2 > hyp), alors on set la couleur
		// à une valeur entre CYAN et WHITE, on fait render et
		// on quite la fonction via l'instruction return. 
		while (++i < f->n_iter)
		{
			z = ft_complex_sum(ft_complex_square(z), c);
			if (ft_pow(z.real_part, 2) + ft_pow(z.img_part, 2) > f->hypotenuse)
			{
				// On colorie le point pixel en une couleur entre CYAN et WHITE
				// si ce n'est pas un point appartenant à
				// MANDELBROT/JULIA, puis on met à jour le
				// buffer d'image.
				color = ft_map(i, CYAN, WHITE, f->n_iter);
				ft_render_pixel(&f->img, x, y, color);
				return ;
			}
		}
		// On colorie le point pixel en NOIR
		// si c'est pas un point appartenant à
		// MANDELBROT/JULIA, puis on met à jour le
		// buffer d'image.
		ft_render_pixel(&f->img, x, y, BLACK);
	}
	```

	- La fonction statique ft_handle_shifter() :

	```c
	// Cette fonction permet juste de mettre à jour l'image
	// si l'utilisateur a cliqué sur les flêches de direction,
	// sinon, shifter reste à sa valeur précédente, et on
	// récupère la valeur retournée par ft_handle_scaler qui
	// change cette fois le mappage en fonction du clique sur
	// zoom (roulette de la souris).
	static double	ft_handle_shifter(int val, int len, double zoom, double shifter)
	{
		return (ft_handle_scaler(val, len, zoom) + shifter);
	}
	```

	- La fonction statique ft_handle_scaler() :

	```c
	// Cette fonction permet juste de remapper le rendu
	// en fonction du zoom. Le zoom est changé à chaque fois
	// que l'utilisateur roule la roulette de la souris.
	static double	ft_handle_scaler(int val, int len, double zoom)
	{
		double	val_mapped;

		val_mapped = ft_map(val, -2, 2, len);
		return (ft_scale(val_mapped, zoom));
	}
	```

	- La fonction statique ft_render_pixel() :

	```c
	// Cette fonction permet juste de mettre à jour le buffer
	// d'image pour un pixel donné en fonction de la
	// modification de couleur suite à un événement déclenché par
	// l'utilisateur.
	static void	ft_render_pixel(t_image *img, int x, int y, int color)
	{
		int	idx;

		idx = (y * img->line_length) + (x * (img->bits_per_px / 8));
		*(unsigned int *)(img->p_px + idx) = color;
	}
	```

11. src/utils/math.c

	```c
	// Calcule de x^n
	double	ft_pow(double x, int n)
	{
		double	out;
		int		i;

		i = -1;
		out = 1.0;
		while (++i < n)
			out *= x;
		return (out);
	}

	// Mappage de nombre pour correspondre à une valeur entre
	// nmin et nmax.
	double	ft_map(double n, double nmin, double nmax, double omax)
	{
		return ((nmax - nmin) * n / omax + nmin);
	}

	// Déplacement de x en fonction du scaler. Par défaut,
	// le scaler est égal à 1.0.
	double	ft_scale(double x, double scaler)
	{
		return (x * scaler);
	}
	```