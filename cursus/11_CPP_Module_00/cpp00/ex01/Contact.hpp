/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.hpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:47:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/23 16:13:27 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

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
		void			setFirstName(std::string &first_name);
		std::string		getLastName(void) const;
		void			setLastName(std::string &last_name);
		std::string		getNickname(void) const;
		void			setNickname(std::string &nickname);
		std::string		getPhoneNumber(void) const;
		void			setPhoneNumber(std::string &phone_number);
		std::string		getDarkestSecret(void) const;
		void			setDarkestSecret(std::string &darkest_secret);
		void			shortShow(int index) const;
		void			show(void) const;
};

#endif
