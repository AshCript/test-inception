/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:43:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/11/22 10:30:12 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"

class PhoneBook
{
	private:
		Contact 		_contacts[8];
		unsigned int	_index;
		unsigned int	_contact_size;
		const int		_max_contact_size;

		void			_showAllContacts(void) const;
	public:
		PhoneBook(void);

		Contact			getContact(int index) const;
		PhoneBook		&setContact(Contact &contact, int index);
		unsigned int	getIndex(void) const;
		PhoneBook		&setIndex(int max_index);
		unsigned int	getContactSize(void) const;
		PhoneBook		&setContactSize(int contact_size);
		unsigned int	getMaxContactSize(void) const;

		void			addContact(Contact &contact);
		void			searchContact(void) const;
};

#endif
