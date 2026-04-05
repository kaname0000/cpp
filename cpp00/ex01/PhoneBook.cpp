/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   PhoneBook.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaname <okaname@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 04:15:26 by okaname           #+#    #+#             */
/*   Updated: 2025/08/19 09:40:45 by okaname          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

PhoneBook::PhoneBook() { array_size = 0; }

PhoneBook::~PhoneBook() {}

void PhoneBook::addContact(Contact contact)
{
    if (this->array_size == 8)
    {
        for (int i = 0; i < 7; i++)
        {
            this->contact[i] = this->contact[i + 1];
        }
        this->contact[7] = contact;
    }
    else
    {
        this->contact[array_size] = contact;
        this->array_size++;
    }
}

void PhoneBook::searchContact() const
{
    if (array_size == 0)
    {
        std::cout << "No contacts stored.\n";
        return;
    }

    for (int i = 0; i < array_size; i++)
    {
        std::cout << std::setw(10) << i << "|"
                  << formatField(contact[i].getFirstName()) << "|"
                  << formatField(contact[i].getLastName()) << "|"
                  << formatField(contact[i].getNickname()) << "\n";
    }

    int index;
    while (true)
    {
        std::cout << "Enter index to display: ";
        if (!(std::cin >> index))
        {
            std::cin.clear();
            std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
            std::cout << "Number only\n";
            continue;
        }
        if (index < 0 || index >= array_size)
        {
            std::cout << "No such contact\n";
            continue;
        }
        break;
    }

    std::cout << "FirstName: " << contact[index].getFirstName() << "\n"
              << "LastName: " << contact[index].getLastName() << "\n"
              << "Nickname: " << contact[index].getNickname() << "\n"
              << "PhoneNumber: " << contact[index].getPhoneNumber() << "\n"
              << "DarkestSecret: " << contact[index].getDarkestSecret() << "\n";
}
