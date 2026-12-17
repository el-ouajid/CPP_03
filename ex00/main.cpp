/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 14:39:49 by marvin            #+#    #+#             */
/*   Updated: 2025/12/24 14:39:49 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main()
{
    ClapTrap C1("doo");
    ClapTrap C2("foo");
    ClapTrap C3("ass");

    C1.attack("foo");
    C2.takeDamage(2);
    C2.beRepaired(1);
    C2.attack("doo");
    C1.takeDamage(3);
}