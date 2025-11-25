/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/17 16:28:15 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 15:58:36 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <iostream>
#include <cmath>

const int	Fixed::_fractional_bits = 8;

Fixed::Fixed(void)
{
	std::cout << "Default constructor called" << std::endl;
	(*this)._fixed_point_number = 0;
}

Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	(*this) = other;
}

Fixed	&Fixed::operator=(const Fixed &other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
		(*this).setRawBits(other.getRawBits());
	return (*this);
}

Fixed::~Fixed(void)
{
	std::cout << "Destructor called" << std::endl;
	return ;
}

Fixed::Fixed(const int raw)
{
	std::cout << "Int constructor called" << std::endl;
	(*this).setRawBits(raw << Fixed::_fractional_bits);
}

Fixed::Fixed(const float raw)
{
	std::cout << "Float constructor called" << std::endl;
	(*this).setRawBits(
		static_cast<int>(
			roundf(raw * (1 << Fixed::_fractional_bits))
		)
	);
}

int	Fixed::getRawBits(void) const
{
	return (*this)._fixed_point_number;
}

void	Fixed::setRawBits(int const raw)
{
	(*this)._fixed_point_number = raw;
}

float	Fixed::toFloat(void) const
{
	return (
		static_cast<float>((*this).getRawBits()) / static_cast<float>(std::pow(2, Fixed::_fractional_bits))
	);
}

int		Fixed::toInt(void) const
{
	return ((*this).getRawBits() >> Fixed::_fractional_bits);
}

std::ostream	&operator<<(std::ostream &os, const Fixed &fixed)
{
	os << (fixed.toFloat());
	return (os);
}