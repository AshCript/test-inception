/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:32:49 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/08 18:01:42 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef DATA_HPP
# define DATA_HPP
# include <string>

struct  Data
{
	private:
		static long	_last_id;
		long		_id;
		std::string	_pseudo;
		int			_age;
		float		_weight;
		bool		_is_male;

		Data	&setId(long id);

	public:
		Data(void);
		Data(Data const &other);
		Data	&operator=(Data const &other);
		~Data(void);

		Data(std::string pseudo = "anon", int age = 18, float weight = 65.0f, bool is_male = true);

		long		getId(void) const;
		std::string	getPseudo(void) const;
		int			getAge(void) const;
		float		getWeight(void) const;
		bool		isMale(void) const;

		Data	&setPseudo(std::string const &pseudo);
		Data	&setAge(int age);
		Data	&setWeight(float weight);
		Data	&isMale(bool is_male);
};

std::ostream	&operator<<(std::ostream &os, Data const &data);

#endif