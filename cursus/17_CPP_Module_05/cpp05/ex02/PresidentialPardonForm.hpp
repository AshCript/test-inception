/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PresidentialPardonForm.hpp                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/24 14:25:44 by as-rakot          #+#    #+#             */
/*   Updated: 2026/01/25 11:50:39 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PRESIDENTIAL_PARDON_FORM
# define PRESIDENTIAL_PARDON_FORM
# define PRESIDENTIAL_SIGN_VALUE 25
# define PRESIDENTIAL_EXEC_VALUE 5
# include "AForm.hpp"
# include <string>

class PresidentialPardonForm : public AForm
{
    private :
        std::string     _target;
        virtual void	_executeAction(void) const;

    public :
		PresidentialPardonForm(void);
		PresidentialPardonForm(PresidentialPardonForm const &other);
		PresidentialPardonForm	&operator=(PresidentialPardonForm const &other);
		~PresidentialPardonForm(void);

        PresidentialPardonForm(std::string target);

        std::string getTarget(void) const;
};

#endif