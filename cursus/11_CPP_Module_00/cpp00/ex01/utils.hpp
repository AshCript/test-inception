/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/21 14:58:18 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/23 11:03:00 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef UTILS_HPP
# define UTILS_HPP

#include <string>

std::string	reduce_spaces(const std::string &input);
std::string	trim(const std::string &str);
bool		insert_string(
	std::string &variable,
	const std::string &message,
	bool check_digits = false,
	bool reduce_multiple_spaces = true
);
bool		insert_num_phone(std::string &variable, const std::string &message);

bool		has_digit(const std::string &str);
bool		is_phone_number_char(const std::string &str);
bool		is_spaces(const std::string &str);
bool		has_exited(void);
bool		has_input_error(void);
#endif
