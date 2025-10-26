/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.class.hpp                                :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antananari    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:43:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/26 20:04:35 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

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
		void			setContact(Contact &contact, int index);
		unsigned int	getMaxIndex(void) const;
		void			setMaxIndex(int max_index);
		unsigned int	getContactSize(void) const;
		void			setContactSize(int contact_size);
		unsigned int	getMaxContactSize(void) const;
		void			addContact(Contact &contact);
		void			showAllContacts(void) const;
		void			searchContact(void) const;
};

#endif
