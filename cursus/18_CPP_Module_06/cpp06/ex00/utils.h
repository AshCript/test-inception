/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.h                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/15 15:31:48 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/15 15:41:44 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_H
# define UTILS_H
# include <string>

bool	isValidNumber(std::string const &str);
void	printCharValue(std::string const &str, bool is_valid_number);
void	printIntValue(std::string const &str, bool is_valid_number);
void	printFloatValue(std::string const &str, bool is_valid_number);
void	printDoubleValue(std::string const &str, bool is_valid_number);

#endif