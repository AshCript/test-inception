/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScalarConverter.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/04 17:52:54 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/05 18:39:08 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCALAR_CONVERTER_HPP
# define SCALAR_CONVERTER_HPP
# include <string>

class ScalarConverter
{
	private :
		ScalarConverter(void);
		ScalarConverter(ScalarConverter const &other);
		ScalarConverter	&operator=(ScalarConverter const &other);
		
		static void	printCharValue(std::string const &str);
		static void	printIntValue(std::string const &str);
		static void	printFloatValue(std::string const &str);
		static void	printDoubleValue(std::string const &str);
		
	public :
		~ScalarConverter(void);

		static void	convert(std::string const &str);
};

#endif