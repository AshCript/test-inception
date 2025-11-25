/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/18 15:37:06 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/25 16:43:18 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"
#include <cmath>

const int	Fixed::_fractional_bits = 8;

Fixed	&Fixed::min(Fixed &a, Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

const Fixed	&Fixed::min(const Fixed &a, const Fixed &b)
{
	if (a < b)
		return (a);
	return (b);
}

Fixed	&Fixed::max(Fixed &a, Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

const Fixed	&Fixed::max(const Fixed &a, const Fixed &b)
{
	if (a > b)
		return (a);
	return (b);
}

Fixed::Fixed(void)
{
	(*this)._fixed_point_number = 0;
}

Fixed::Fixed(const Fixed &other)
{
	*this = other;
}

Fixed	&Fixed::operator=(const Fixed &other)
{
	if (this != &other)
		(*this).setRawBits(other.getRawBits());
	return (*this);
}

Fixed::~Fixed(void)
{
	return ;
}

Fixed::Fixed(const int raw)
{
	(*this).setRawBits(raw << Fixed::_fractional_bits);
}

Fixed::Fixed(const float raw)
{
	(*this).setRawBits(
		static_cast<int>(
			roundf(raw * (1 << Fixed::_fractional_bits))
		)
	);
}

bool	Fixed::operator>(const Fixed &other) const
{
	if ((*this).toFloat() > other.toFloat())
		return (true);
	return (false);
}

bool	Fixed::operator<(const Fixed &other) const
{
	if ((*this).toFloat() < other.toFloat())
		return (true);
	return (false);
}

bool	Fixed::operator>=(const Fixed &other) const
{
	if ((*this).toFloat() >= other.toFloat())
		return (true);
	return (false);
}

bool	Fixed::operator<=(const Fixed &other) const
{
	if ((*this).toFloat() <= other.toFloat())
		return (true);
	return (false);
}

bool	Fixed::operator==(const Fixed &other) const
{
	if ((*this).toFloat() == other.toFloat())
		return (true);
	return (false);
}

bool	Fixed::operator!=(const Fixed &other) const
{
	if ((*this).toFloat() != other.toFloat())
		return (true);
	return (false);
}

Fixed	Fixed::operator+(const Fixed &other) const
{
	return Fixed((*this).toFloat() + other.toFloat());
}

Fixed	Fixed::operator-(const Fixed &other) const
{
	return Fixed((*this).toFloat() - other.toFloat());
}

Fixed	Fixed::operator*(const Fixed &other) const
{
	return Fixed((*this).toFloat() * other.toFloat());
}

Fixed	Fixed::operator/(const Fixed &other) const
{
	return Fixed((*this).toFloat() / other.toFloat());
}

Fixed	&Fixed::operator++(void)
{
	(*this).setRawBits((*this).getRawBits() + 1);
	return (*this);
}

Fixed	&Fixed::operator--(void)
{
	(*this).setRawBits((*this).getRawBits() - 1);
	return (*this);
}

Fixed	Fixed::operator++(int)
{
	Fixed	tmp;

	tmp = *this;
	(*this).setRawBits((*this).getRawBits() + 1);
	return (tmp);
}

Fixed	Fixed::operator--(int)
{
	Fixed	tmp;

	tmp = *this;
	(*this).setRawBits((*this).getRawBits() - 1);
	return (tmp);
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

std::ostream	&operator<<( std::ostream &os, const Fixed &fixed)
{
	os << (fixed.toFloat());
	return (os);
}