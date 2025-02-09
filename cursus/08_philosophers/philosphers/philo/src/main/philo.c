/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   philo.c                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/01/18 15:27:33 by as-rakot          #+#    #+#             */
/*   Updated: 2025/02/09 12:06:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "../../includes/philo.h"

static void	ft_print_usage(void)
{
	printf("\n\n+------------------------------------------------------"
		"-----------------+\n"
		"| USAGE :\t\t\t\t\t\t\t\t|\n"
		"|\t./philo  \033[1;36m<n>\033[0m  \033[1;36m<t_die>\033[0m  "  
		"\033[1;36m<t_eat>\033[0m  \033[1;36m<t_sleep>\033[0m  "
		"\033[1;37m[<eating_count>]\033[0m\t|\n"
		"|\t\t\t\t\t\t\t\t\t|\n"
		"| \033[1;36m<n>\033[0m       :\t"
		"The \033[1;4;37mnumber of philosophers\033[0m."
		"\t\t\t\t|\n|\t\t\t\t\t\t\t\t\t|\n"
		"| \033[1;36m<t_die>\033[0m   :\t"
		"The time after which a philosopher \033[1;4;37mshould die\033[0m "
		"if he\t|\n|\t\tdoesn't eat.\t\t\t\t\t\t|\n|\t\t\t\t\t\t\t\t\t|\n"
		"| \033[1;36m<t_eat>\033[0m   :\t"
		"The time a philosopher \033[1;4;37meats\033[0m after taking "
		"the two forks.\t|\n|\t\t\t\t\t\t\t\t\t|\n"
		"| \033[1;36m<t_sleep>\033[0m :\t"
		"The time a philosopher \033[1;4;37msleeps\033[0m before waiting "
		"for two\t|\n|\t\tforks again.\t\t\t\t\t\t|\n"
		"|\t\t\t\t\t\t\t\t\t|\n"
		"| \033[1;36m[<eating_count>]\033[0m :\t"
		"The program \033[1;4;37mstops\033[0m when all philosophers reach\t|\n"
		"|\t\t\tthe eating_count number.\t\t\t|\n");
	printf("+-------------------------------------------------------");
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
		return (1);
	}
	ft_start_simulation(&table);
	ft_free(&table);
	return (0);
}
