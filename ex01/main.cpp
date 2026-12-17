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

#include "ScavTrap.hpp"

int main()
{
    ScavTrap C1("fofo");
    ScavTrap C2("dodo");

    C1.attack("dodo");
    C2.takeDamage(20);
    C2.beRepaired(5);
    C2.attack("hhh");
    C1.takeDamage(6);
    C1.guardGate();
    C2.guardGate();
}