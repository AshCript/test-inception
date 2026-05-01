/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RPN.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/06 21:08:38 by as-rakot          #+#    #+#             */
/*   Updated: 2026/05/01 22:35:51 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "RPN.hpp"
#include <stdexcept>
#include <iostream>
#include <limits>

RPN::RPN(void) :
	_operands(),
	_argv_index(0)
{

}

RPN::RPN(RPN const &other)
{
	*this = other;
}

RPN	&RPN::operator=(RPN const &other)
{
	if (this != &other)
	{
		this->_operands = other._operands;
		this->_argv_index = other._argv_index;
	}
	return (*this);
}

RPN::~RPN(void)
{

}

void	RPN::processRPN(std::string const &argv)
{
	this->checkArgument(argv);
	while (this->_argv_index < argv.length())
	{
		if (std::isspace(argv[this->_argv_index]))
		{
			this->_argv_index++;
		}
		else if (std::isdigit(argv[this->_argv_index]))
		{
			this->addOperandIntoStack(std::string("") + argv[this->_argv_index]);
			this->_argv_index++;
		}
		else if (
			argv[this->_argv_index] != '+'
			or argv[this->_argv_index] != '-'
			or argv[this->_argv_index] != '*'
			or argv[this->_argv_index] != '/'
		)
		{
			this->compute(std::string("") + argv[this->_argv_index]);
			this->_argv_index++;
		}
	}
	std::cout << this->_operands.top() << std::endl;
}

void	RPN::checkArgument(std::string const &argv) const
{
	(void)argv;
	size_t	count_operands(0);
	size_t	count_operators(0);
	size_t	index(0);

	while (index < argv.length())
	{
		if (
			!std::isdigit(argv[index])
			and !std::isspace(argv[index])
			and argv[index] != '+'
			and argv[index] != '-'
			and argv[index] != '*'
			and argv[index] != '/'
		)
			throw std::runtime_error("Error");
		else if (std::isdigit(argv[index]))
		{
			if (index + 1 < argv.length() and !std::isspace(argv[index + 1]))
				throw std::runtime_error("Error");
			count_operands++;
		}
		else if (
			argv[index] == '+'
			or argv[index] == '-'
			or argv[index] == '*'
			or argv[index] == '/'
		)
		{
			if (index + 1 < argv.length() and !std::isspace(argv[index + 1]))
				throw std::runtime_error("Error");
			count_operators++;
		}
		index++;
	}
	if (count_operands - 1 != count_operators
		or count_operands < 2
	)
	{
		throw std::runtime_error("Error");
	}
}

void	RPN::addOperandIntoStack(std::string const &operand)
{
	this->_operands.push(operand[0] - '0');
}

void	RPN::compute(std::string const &op)
{
	long long	operand_1;
	long long	operand_2;
	long long	result;

	if (this->_operands.size() < 2)
		throw std::runtime_error("Error");
	operand_2 = this->_operands.top();
	this->_operands.pop();
	operand_1 = this->_operands.top();
	this->_operands.pop();
	if (op == "+")
		result = operand_1 + operand_2;
	else if (op == "-")
		result = operand_1 - operand_2;
	else if (op == "*")
		result = operand_1 * operand_2;
	else if (op == "/")
	{
		if (operand_2 == 0)
			throw std::runtime_error("Error");
		result = operand_1 / operand_2;
	}
	if (result > std::numeric_limits<int>::max() or result < std::numeric_limits<int>::min())
		throw std::runtime_error("Error");
	this->_operands.push(result);
}
