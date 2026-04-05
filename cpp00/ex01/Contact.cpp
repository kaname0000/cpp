/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Contact.cpp                                        :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaname <okaname@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 03:50:41 by okaname           #+#    #+#             */
/*   Updated: 2025/08/19 09:24:52 by okaname          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Contact.hpp"

Contact::Contact() {}
Contact::~Contact() {}

void Contact::setFirstName(std::string first_name) { this->first_name = first_name; }
void Contact::setLastName(std::string last_name) { this->last_name = last_name; }
void Contact::setNickname(std::string nickname) { this->nickname = nickname; }
void Contact::setPhoneNumber(std::string phone_number) { this->phone_number = phone_number; }
void Contact::setDarkestSecret(std::string darkest_secret) { this->darkest_secret = darkest_secret; }

std::string Contact::getFirstName() const { return first_name; }
std::string Contact::getLastName() const { return last_name; }
std::string Contact::getNickname() const { return nickname; }
std::string Contact::getPhoneNumber() const { return phone_number; }
std::string Contact::getDarkestSecret() const { return darkest_secret; }