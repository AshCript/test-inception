/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:47:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/11 20:47:45 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef CONTACT_HPP
# define CONTACT_HPP

# include <string>

class Contact
{
	private:
		std::string 	_first_name;
		std::string		_last_name;
		std::string		_nickname;
		std::string		_phone_number;
		std::string		_darkest_secret;

		void			_displayString(std::string s1, std::string s2) const;
		std::string		_alignRight(const std::string &s) const;
	public:
		Contact();

		std::string		getFirstName(void) const;
		Contact			&setFirstName(std::string &first_name);
		std::string		getLastName(void) const;
		Contact			&setLastName(std::string &last_name);
		std::string		getNickname(void) const;
		Contact			&setNickname(std::string &nickname);
		std::string		getPhoneNumber(void) const;
		Contact			&setPhoneNumber(std::string &phone_number);
		std::string		getDarkestSecret(void) const;
		Contact			&setDarkestSecret(std::string &darkest_secret);

		void			shortShow(int index) const;
		void			show(void) const;
};

#endif
