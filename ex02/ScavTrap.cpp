/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 19:36:38 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/26 11:46:58 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"
#include "ClapTrap.hpp"

ScavTrap::ScavTrap()
{
    std::cout << "ScavTrap " << name << " default constructor is called" << std::endl;
}

ScavTrap::ScavTrap(std::string _name) : ClapTrap(_name)
{
    std::cout << "Scavtrap " << name << " contructor is called" << std::endl;
    this->hitPoints = 100;
    this->energyPoints = 50;
    this->attackDamage = 20;
}

ScavTrap::ScavTrap(ScavTrap const& cpy) : ClapTrap(cpy)
{
    std::cout << "ScavTrap " << name << " copy constructor called" << std::endl;
}

ScavTrap& ScavTrap::operator=(ScavTrap const& cpy)
{
    std::cout << "ScavTrap " << name << " copy assignment operator is called" << std::endl;
    if (this != &cpy)
        ClapTrap::operator=(cpy);
    return (*this);
}

ScavTrap::~ScavTrap()
{
    std::cout << "ScavTrap " << name << " destructor is called" << std::endl;
}

void ScavTrap::attack(const std::string &target)
{
	if (hitPoints <= 0 || energyPoints <= 0)
		std::cout << "ScavTrap " << name << " has no energy or hit points left to attack" << std::endl;
	else
	{
		energyPoints--;
		std::cout << "ScavTrap " << name << " attacks " << target << " causing " << attackDamage << " points of damage" << std::endl;
 	}
}

void ScavTrap::guardGate()
{
    std::cout << "ScavTrap " << name << " is guarding the gate" << std::endl;
}