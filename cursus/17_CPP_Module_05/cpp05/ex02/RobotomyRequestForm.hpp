/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   RobotomyRequestForm.hpp                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:25:44 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 11:18:41 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ROBOTOMY_REQUEST_FORM
# define ROBOTOMY_REQUEST_FORM
# define ROBOTOMY_SIGN_VALUE 72
# define ROBOTOMY_EXEC_VALUE 45
# include "AForm.hpp"
# include <string>

class RobotomyRequestForm : public AForm
{
    private :
        std::string     _target;
        virtual void	_executeAction(void) const;

    public :
		RobotomyRequestForm(void);
		RobotomyRequestForm(RobotomyRequestForm const &other);
		RobotomyRequestForm	&operator=(RobotomyRequestForm const &other);
		~RobotomyRequestForm(void);

        RobotomyRequestForm(std::string target);

        std::string getTarget(void) const;
};

#endif