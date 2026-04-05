/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.hpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaname <okaname@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 04:11:45 by okaname           #+#    #+#             */
/*   Updated: 2025/08/09 16:11:07 by okaname          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef PHONEBOOK_HPP
#define PHONEBOOK_HPP

#include "Contact.hpp"
#include <iomanip>
#include <limits>

std::string formatField(std::string str);

class PhoneBook
{
private:
    Contact contact[8];
    int array_size;

public:
    PhoneBook();
    ~PhoneBook();
    void addContact(Contact contact);
    void searchContact() const;
};

#endif