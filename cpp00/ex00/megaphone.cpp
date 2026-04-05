/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   megaphone.cpp                                      :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: okaname <okaname@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/05/24 02:35:04 by okaname           #+#    #+#             */
/*   Updated: 2025/05/25 21:57:59 by okaname          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>

std::string str_to_upper(std::string str)
{
    int i;

    i = 0;
    while (str[i] != '\0')
    {
        if (str[i] >= 'a' && str[i] <= 'z')
            str[i] += 'A' - 'a';
        i++;
    }
    return (str);
}

int main(int argc, char *argv[])
{
    int i;

    if (argc == 1)
    {
        std::cout << "* LOUD AND UNBEARABLE FEEDBACK NOISE *" << std::endl;
        return (0);
    }

    i = 1;
    while (i < argc)
    {
        std::cout << str_to_upper(argv[i]);
        i++;
    }
    std::cout << std::endl;
    return (0);
}
