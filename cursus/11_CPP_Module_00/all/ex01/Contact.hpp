/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:47:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/16 07:00:03 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
	private:
		std::string _first_name;
		std::string	_last_name;
		std::string	_nickname;
		std::string	_phone_number;
		std::string	_darkest_secret;
	public:
		Contact();
		//~Contact();
		
		//void	setFirstName(std::string &firstName);
		//void	setLastName(std::string &lastName);
		//void	setNickname(std::string &nickname);
		//void	setPhoneNumber(std::string &phoneNumber);
		//void	setDarkestSecret(std::string &darkestSecret);
		//void	show(int index);
		//std::string	alignRight(std::string &s);
		//void	showAllContacts(void);
		//void	show(int index);
};

#endif
