/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: as-rakot <as-rakot@student.42antanana      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/10/14 11:43:12 by as-rakot          #+#    #+#             */
/*   Updated: 2025/10/18 17:15:16 by as-rakot         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
# define PHONEBOOK_HPP
# include "Contact.hpp"

class PhoneBook
{
	private:
		Contact 		_contacts[8];
		unsigned int	_max_index;
		unsigned int	_contact_size;
		const int		_max_contact_size;
	public:
		PhoneBook();
		//~PhoneBook();
		Contact			getContact(int index) const;
		void			setContact(Contact &contact, int index);
		unsigned int	getMaxIndex(void) const;
		void			setMaxIndex(int max_index);
		unsigned int	getContactSize(void) const;
		void			setContactSize(int contact_size);
		unsigned int	getMaxContactSize(void) const;
		void			addContact(Contact &contact);
		void			showAllContacts(void) const;
		void			searchContact(int index) const;
};

#endif
