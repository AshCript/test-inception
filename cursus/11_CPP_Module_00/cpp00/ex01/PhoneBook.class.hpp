/******************************************************************************/
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.class.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:43:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/27 15:34:26 by as-rakot         ###   ########.fr       */
/*                                                                            */
/******************************************************************************/

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.class.hpp"

class PhoneBook
{
	private:
		Contact 		_contacts[8];
		unsigned int	_max_index;
		unsigned int	_contact_size;
		const int		_max_contact_size;
	public:
		PhoneBook(void);

		Contact			getContact(int index) const;
		PhoneBook		&setContact(Contact &contact, int index);
		unsigned int	getMaxIndex(void) const;
		PhoneBook		&setMaxIndex(int max_index);
		unsigned int	getContactSize(void) const;
		PhoneBook		&setContactSize(int contact_size);
		unsigned int	getMaxContactSize(void) const;

		void			addContact(Contact &contact);
		void			showAllContacts(void) const;
		void			searchContact(void) const;
};

#endif
