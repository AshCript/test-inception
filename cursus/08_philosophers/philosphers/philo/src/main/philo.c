/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:27:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/01/18 18:45:54 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <sys/time.h>
#include <unistd.h>
#include "../../includes/philo.h"

static void	ft_print_usage(void)
{
	printf("\n\n+------------------------------------------------------");
	printf("-----------------+\n");
	printf("| USAGE :\t\t\t\t\t\t\t\t|\n");
	printf("|\t./philo  \033[1;36m<n>\033[0m  \033[1;36m<t_die>\033[0m  \033[1;36m<t_eat>\033[0m  \033[1;36m<t_sleep>\033[0m  \033[1;37m[<eating_count>]\033[0m\t|\n");
	printf("|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<n>\033[0m       :\t");
	printf("The \033[1;4;37mnumber of philosophers\033[0m.");
	printf("\t\t\t\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_die>\033[0m   :\t");
	printf("The time after which a philosopher \033[1;4;37mshould die\033[0m if he doesn't eat.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_eat>\033[0m   :\t");
	printf("The time a philosopher \033[1;4;37meats\033[0m after taking the two forks.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m<t_sleep>\033[0m :\t");
	printf("The time a philosopher \033[1;4;37msleeps\033[0m before waiting for two forks again.\n");
	printf("\t|\n|\t\t\t\t\t\t\t\t\t|\n");
	printf("| \033[1;36m[<eating_count>]\033[0m :\t");
	printf("The program \033[1;4;37mstops\033[0m when all philosophers reach the eating_count number.\n");
	printf("\n+-------------------------------------------------------");
	printf("----------------+\n\n\n");
}

static int	ft_check_params(int argc, char **argv)
{
	(void)argc;
	(void)argv;
	return (!0);
}

static int	ft_init_philosophers(t_philosopher **philosophers, char **argv)
{
	int	nb_philo;

	nb_philo = ft_atoi((const char *)argv[1]);
	philosophers = (t_philosopher **)malloc(sizeof(t_philosopher *));
	*philosophers = (t_philosopher *)malloc(sizeof(t_philosopher) * nb_philo);
	//ft_link_philosophers(philosophers);
	return (0);
}

static void	ft_destroy_philosophers(t_philosopher **philosophers)
{
	t_philosopher *tmp;

	while (*philosophers != NULL)
	{
		tmp = *philosophers + 1;
		free(*philosophers)
		*philosophers = tmp;
	}
	free(philosophers);
}

int	main(int argc, char **argv)
{
	t_philosopher	*philosophers;

	philosophers = NULL;
	if (!ft_check_params(argc, argv))
	{
		ft_print_usage();
		return (1);
	}
	else
	{
		ft_init_philosophers(&philosophers, argv);
		ft_destroy_philosophers(&philosophers);
	}
	return (0);
}
