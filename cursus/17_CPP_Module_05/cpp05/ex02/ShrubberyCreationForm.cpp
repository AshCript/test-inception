/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.cpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/25 10:08:47 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 12:20:46 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ShrubberyCreationForm.hpp"
#include "AForm.hpp"
#include <string>
#include <fstream>
#include <cstring>

ShrubberyCreationForm::ShrubberyCreationForm(void) :
	AForm("ShrubberyCreationForm", SHRUBBERY_SIGN_VALUE, SHRUBBERY_EXEC_VALUE),
	_target("unnamed")
{}

ShrubberyCreationForm::ShrubberyCreationForm(ShrubberyCreationForm const &other)
{
	*this = other;
}

ShrubberyCreationForm	&ShrubberyCreationForm::operator=(ShrubberyCreationForm const &other)
{
	if (this != &other)
		(*this)._target = other.getTarget();
	return (*this);
}

ShrubberyCreationForm::~ShrubberyCreationForm(void)
{}

ShrubberyCreationForm::ShrubberyCreationForm(std::string target) :
	AForm("ShrubberyCreationForm", SHRUBBERY_SIGN_VALUE, SHRUBBERY_EXEC_VALUE),
	_target(target)
{

}

std::string ShrubberyCreationForm::getTarget(void) const
{
	return ((*this)._target);
}

void	ShrubberyCreationForm::_executeAction(void) const
{
	std::ofstream	output_file;

	output_file.open(((*this).getTarget() + "_shrubbery").c_str());
	if (!output_file)
		throw std::ofstream::failure("\n\033[31m[ERROR] " + (*this).getTarget() + "_shrubbery error : " + std::strerror(errno) + "\033[0m");

	if (!output_file.is_open())
	{
		throw std::ofstream::failure("\n\033[31m[ERROR] Unable to open file " + (*this).getTarget() + "_shrubbery : " + std::strerror(errno) + "\033[0m");
	}
	output_file << "    *    " << std::endl;
	output_file << "   ***   " << std::endl;
	output_file << "  *****  " << std::endl;
	output_file << " ******* " << std::endl;
	output_file << "*********" << std::endl;
	output_file << "   | |   " << std::endl;
	output_file << "#########" << std::endl;
	output_file.close();
}