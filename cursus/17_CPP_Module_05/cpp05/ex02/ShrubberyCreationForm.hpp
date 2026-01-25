/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ShrubberyCreationForm.hpp                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:25:44 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 12:21:17 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SHRUBBERY_CREATION_FORM
# define SHRUBBERY_CREATION_FORM
# define SHRUBBERY_SIGN_VALUE 145
# define SHRUBBERY_EXEC_VALUE 137
# include "AForm.hpp"
# include <string>

class ShrubberyCreationForm : public AForm
{
    private :
        std::string     _target;
        virtual void	_executeAction(void) const;

    public :
		ShrubberyCreationForm(void);
		ShrubberyCreationForm(ShrubberyCreationForm const &other);
		ShrubberyCreationForm	&operator=(ShrubberyCreationForm const &other);
		~ShrubberyCreationForm(void);

        ShrubberyCreationForm(std::string target);

        std::string getTarget(void) const;
};

#endif