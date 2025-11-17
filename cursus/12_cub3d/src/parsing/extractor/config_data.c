/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   config_data.c                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mfidimal <mfidimal@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/08 15:27:10 by mfidimal          #+#    #+#             */
/*   Updated: 2025/10/27 18:14:08 by mfidimal         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "parsing.h"

static t_config	*alloc_default_config(void)
{
	t_config	*config;

	config = safe_malloc(sizeof(t_config), false, NULL);
	if (!config)
		return (NULL);
	config->set_config_count = 0;
	config->f[0] = -1;
	config->f[1] = -1;
	config->f[2] = -1;
	config->c[0] = -1;
	config->c[1] = -1;
	config->c[2] = -1;
	config->no = NULL;
	config->so = NULL;
	config->we = NULL;
	config->ea = NULL;
	return (config);
}

/**
 * INFO: if EXIT_FAILURE, it means that there is something unknown in the map
 */
static int	parse_config_entry(char *line, t_config *config)
{
	if (line[0] == 'F')
		extract_rgb(&line[1], config->f);
	else if (line[0] == 'C')
		extract_rgb(&line[1], config->c);
	else if (ft_strncmp(line, "NO", 2) == 0)
		config->no = extract_path_conf(&line[2], config->no);
	else if (ft_strncmp(line, "SO", 2) == 0)
		config->so = extract_path_conf(&line[2], config->so);
	else if (ft_strncmp(line, "WE", 2) == 0)
		config->we = extract_path_conf(&line[2], config->we);
	else if (ft_strncmp(line, "EA", 2) == 0)
		config->ea = extract_path_conf(&line[2], config->ea);
	else
		return (EXIT_FAILURE);
	config->set_config_count++;
	return (EXIT_SUCCESS);
}

static int	parse_config_line(char *raw_line, t_config *config)
{
	int	i;

	i = 0;
	if (ft_strlen(raw_line) == 0)
		return (EXIT_SUCCESS);
	while (raw_line[i])
	{
		if (raw_line[i] == ' ')
		{
			i++;
			continue ;
		}
		if (parse_config_entry(&raw_line[i], config) == EXIT_FAILURE)
			return (EXIT_FAILURE);
		break ;
	}
	return (EXIT_SUCCESS);
}

t_config	*get_config(char **raw_data)
{
	int			i;
	t_config	*config;

	config = alloc_default_config();
	if (!config)
		return (NULL);
	i = 0;
	while (raw_data[i])
	{
		if (raw_data[i][0] == '\0')
		{
			i++;
			continue ;
		}
		if (is_valid_map_raw_line(raw_data[i]))
			break ;
		else if (parse_config_line(raw_data[i], config) == EXIT_FAILURE)
			return (free_config(config), NULL);
		i++;
	}
	if (config->set_config_count == 0)
		return (free_config(config), NULL);
	return (config);
}
