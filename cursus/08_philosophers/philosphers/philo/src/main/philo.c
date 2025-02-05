/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:27:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/02 16:19:02 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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

int	main(int argc, char **argv)
{
	t_table	table;

	if (!ft_check_params(argc, argv))
	{
		ft_print_usage();
		return (1);
	}
	ft_init_table(&table, argv);
	if (!ft_init_philosophers(&table))
	{
		printf("Error: Failed to initialize philosophers.\n");
		//ft_destroy_philo_data(&philo_data);
		return (1);
	}
	//int	i;
	//i = -1;
	//while (++i < table.nb_philos)
	//{
	//	printf("PHILO ID : %d, FORK ID : %d\n", table.philosophers[i].id, table.philosophers[i].fork->id);
	//}
	//free(table.philosophers);
	//free(table.forks);
	ft_start_simulation(&table);
//	ft_cleanup(&table); // no leaks => philos full || 1 philo died.
//	//ft_destroy_philosophers(&philo_data);
//	//ft_destroy_philo_data(&philo_data);
	return (0);
}
