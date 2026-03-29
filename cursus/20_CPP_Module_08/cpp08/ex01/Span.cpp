/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Span.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/03/22 11:51:32 by as-rakot          #+#    #+#             */
/*   Updated: 2026/03/29 14:01:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Span.hpp"
#include <stdexcept>
#include <limits>
#include <algorithm>
#include <vector>
#include <ctime>
#include <iostream>

Span::Span(void) :
	_N(100)
{
	(*this)._data.reserve(_N);
}

Span::Span(unsigned int N) :
	_N(N)
{
	(*this)._data.reserve(_N);
}

Span::Span(Span const &other)
{
	*this = other;
}

Span	&Span::operator=(Span const &other)
{
	if (this != &other)
	{
		(*this)._N = other.getN();
		(*this)._data = other.getData();
	}
	return (*this);
}

Span::~Span(void)
{}

unsigned int	Span::getN(void) const
{
	return ((*this)._N);
}

std::vector<long>	Span::getData(void) const
{
	return ((*this)._data);
}

void	Span::addNumber(long n)
{
	if ((*this)._data.size() < (*this)._N)
		_data.push_back(n);
	else
		throw std::out_of_range("Span is full. Impossible to add more elements.");
}

void	Span::fill(unsigned int length, long min, long max, long step)
{
	unsigned int	i = 0;
	long			value;

	if (min > max)
	{
		throw std::logic_error("MIN can't be greater than MAX!");
	}
	if ((*this)._N - (*this)._data.size() < length)
	{
		std::cout << "Remaining Length = " << (*this)._N - (*this)._data.size() << std::endl;
		length = (*this)._N - (*this)._data.size();
	}

	if (step < 0)
	{
		std::srand(static_cast<unsigned int>(std::time(NULL)));
		while (i < length)
		{
			value = (std::rand() %  (max - min + 1)) + min;
			(*this).addNumber(value);
			i++;
		}
	}
	else
	{
		value = min;
		while (i < length)
		{
			(*this).addNumber(value);
			i++;
			value += step;
			if (value > max)
				value = max;
		}
	}
}

unsigned int	Span::shortestSpan(void) const
{
	unsigned int	min_span;
	unsigned int	current_span;
	std::vector<long> sorted_span;
	std::vector<long>::const_iterator it;

	if ((*this)._data.size() < 2)
		throw std::logic_error("Add some values into Span to compute shortest span.");
	sorted_span = (*this)._data;
	std::sort(sorted_span.begin(), sorted_span.end());
	min_span = std::numeric_limits<unsigned int>::max();
	it = sorted_span.begin();
	while (it != sorted_span.end() - 1)
	{
		current_span = std::abs(*it - *(it + 1));
		min_span = std::min(min_span, current_span);
		it++;
	}
	return (min_span);
}

unsigned int	Span::longestSpan(void) const
{
	std::vector<long>	sorted_span;

	if ((*this)._data.size() < 2)
		throw std::logic_error("Add some values into Span to compute longest span.");
	sorted_span = (*this)._data;
	std::sort(sorted_span.begin(), sorted_span.end());
	return (sorted_span.back() - sorted_span.front());
}