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

#include "FragTrap.hpp"

int main()
{
    FragTrap C1("amine");
    FragTrap C2("anas");

    C1.attack("C4");
    C2.takeDamage(20);
    C2.beRepaired(5);
    C2.attack("amine");
    C1.takeDamage(6);
    C1.highFivesGuys();
    C2.highFivesGuys();
}