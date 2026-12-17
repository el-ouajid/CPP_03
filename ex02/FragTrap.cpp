/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 12:35:34 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/26 11:46:27 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap()
{
    std::cout << "FragTrap " << name << " default constructor called" << std::endl;
}

FragTrap::FragTrap(std::string _name) : ClapTrap(_name)
{
    std::cout << "FragTrap " << name << " Constructor is called" << std::endl;
    hitPoints = 100;
    energyPoints = 100;
    attackDamage = 30;
}

FragTrap::FragTrap(FragTrap const& cpy) : ClapTrap(cpy)
{
    std::cout << "FragTrap " << name << " copy constructor is called" << std::endl; 
}

FragTrap& FragTrap::operator=(FragTrap const& cpy)
{
    if (this != &cpy)
        ClapTrap::operator=(cpy);
    std::cout << "FragTrap " << name << " copy assignment operator called" << std::endl;
    return (*this);
}

FragTrap::~FragTrap()
{
    std::cout << "FragTrap " << name << " destructor called" << std::endl;
}

void FragTrap::attack(const std::string& target)
{
    if (hitPoints <= 0 || energyPoints <= 0)
        std::cout << "FragTrap " << name << " has insufficient hitpoints or energy points to attack" << std::endl;
    else
    {
        energyPoints--;
        std::cout << "FragTrap " << name << " attacks " << target << " causing " << attackDamage << " points of damage" << std::endl;
    }
}

void FragTrap::highFivesGuys()
{
    std::cout << "FragTrap " << name << " requesting a high five from the other FragTraps" << std::endl;
}