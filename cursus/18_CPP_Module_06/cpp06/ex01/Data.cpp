/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Data.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/02/08 12:46:34 by as-rakot          #+#    #+#             */
/*   Updated: 2026/02/08 18:02:19 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Data.hpp"
#include <iostream>

long Data::_last_id = 0;

Data::Data(void):
	_id(++_last_id),
	_pseudo("anon"),
	_age(18),
	_weight(65.0f),
	_is_male(true)
{}

Data::Data(Data const &other)
{
	*this = other;
}

Data	&Data::operator=(Data const &other)
{
	if (this != &other)
	{
		(*this)
			.setId(other.getId())
			.setAge(other.getAge())
			.setPseudo(other.getPseudo())
			.setWeight(other.getWeight());
	}
	return (*this);
}

Data::~Data(void)
{
	
}

Data::Data(std::string pseudo, int age, float weight, bool is_male):
	_id(++_last_id),
	_pseudo(pseudo),
	_age(age),
	_weight(weight),
	_is_male(is_male)
{}

long		Data::getId(void) const
{
	return ((*this)._id);
}

std::string	Data::getPseudo(void) const
{
	return ((*this)._pseudo);
}

int			Data::getAge(void) const
{
	return ((*this)._age);
}

float		Data::getWeight(void) const
{
	return ((*this)._weight);
}

bool		Data::isMale(void) const
{
	return ((*this)._is_male);
}

Data	&Data::setId(long	id)
{
	(*this)._id = id;
	return (*this);
}

Data	&Data::setPseudo(std::string const &pseudo)
{
	(*this)._pseudo = pseudo;
	return (*this);
}

Data	&Data::setAge(int age)
{
	(*this)._age = age;
	return (*this);
}

Data	&Data::setWeight(float weight)
{
	(*this)._weight = weight;
	return (*this);
}

Data	&Data::isMale(bool is_male)
{
	(*this)._is_male = is_male;
	return (*this);
}

std::ostream	&operator<<(std::ostream &os, Data const &data)
{
	os
		<< "ID	: " << data.getId() << "\n"
		<< "PSEUDO	: " << data.getPseudo() << "\n"
		<< "AGE	: " << data.getAge() << "\n"
		<< "WEIGHT	: " << data.getWeight() << "\n"
		<< "GENDER	: " << (data.isMale() ? "Male" : "Female") << "\n";
	return (os);
}