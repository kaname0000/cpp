/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaname <okaname@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 04:28:02 by okaname           #+#    #+#             */
/*   Updated: 2025/08/09 15:17:40 by okaname          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "PhoneBook.hpp"

std::string formatField(std::string str)
{
    if (str.length() > 10)
        return str.substr(0, 9) + ".";
    return std::string(10 - str.length(), ' ') + str;
}

int main()
{
    std::string command;
    PhoneBook phonebook;
    Contact new_contact;
    std::string str;

    while (true)
    {
        std::cout << "Enter command <ADD, SEARCH, EXIT>" << std::endl;

        if (!(std::cin >> command))
        {
            break;
        }
        if (command == "ADD")
        {
            std::cout << "First name: ";
            if (!(std::cin >> str))
                break;
            new_contact.setFirstName(str);

            std::cout << "Last name: ";
            if (!(std::cin >> str))
                break;
            new_contact.setLastName(str);

            std::cout << "Nickname: ";
            if (!(std::cin >> str))
                break;
            new_contact.setNickname(str);

            std::cout << "Phone number: ";
            if (!(std::cin >> str))
                break;
            new_contact.setPhoneNumber(str);

            std::cout << "Darkest secret: ";
            if (!(std::cin >> str))
                break;
            new_contact.setDarkestSecret(str);

            phonebook.addContact(new_contact);
        }
        else if (command == "SEARCH")
        {
            phonebook.searchContact();
        }
        else if (command == "EXIT")
        {
            break;
        }
    }

    return (0);
}