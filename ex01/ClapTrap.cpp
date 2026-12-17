/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: marvin <marvin@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 13:02:04 by marvin            #+#    #+#             */
/*   Updated: 2025/12/24 13:02:04 by marvin           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap()
{
	std::cout << "Default constructor called" << std::endl;
}

ClapTrap::ClapTrap(std::string _name) : name(_name), hitPoints(10), energyPoints(10), attackDamage(0)
{
	std::cout << "ClapTrap " << name << " constructor called" << std::endl;
}

ClapTrap::~ClapTrap()
{
	std::cout << "ClapTrap " << name << " Destructor called" << std::endl;
}

ClapTrap::ClapTrap(ClapTrap const& cpy) : name(cpy.name), hitPoints(cpy.hitPoints), energyPoints(cpy.energyPoints), attackDamage(cpy.attackDamage)
{
	std::cout << "Copy constructor called" << std::endl;
}

ClapTrap& ClapTrap::operator=(ClapTrap const& cpy)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &cpy)
	{
		this->name = cpy.name;
		this->hitPoints = cpy.hitPoints;
		this->energyPoints = cpy.energyPoints;
		this->attackDamage = cpy.attackDamage;
	}
	return (*this);
}

void ClapTrap::attack(const std::string &target)
{
	if (hitPoints <= 0 || energyPoints <= 0)
		std::cout << "ClapTrap " << name << " has no energy or hit points left to attack" << std::endl;
	else
	{
		energyPoints--;
		std::cout << "ClapTrap " << name << " attacks " << target << " causing " << attackDamage << " points of damage" << std::endl;
 	}
}

void ClapTrap::takeDamage(unsigned int amount)
{
	if (hitPoints <= amount)
	{
		hitPoints = 0;
		std::cout << name << " has died" << std::endl; 
	}
	else
	{
		hitPoints -= amount;
		std::cout << name << " takes " << amount << " points of damage" << std::endl;
	}
}

void ClapTrap::beRepaired(unsigned int amount)
{
	if (hitPoints <= 0 || energyPoints <= 0)
		std::cout << name << " has no energy or hit points left to repair itself" << std::endl;
	else
	{
		energyPoints--;
		std::cout << name << " regains " << amount << " point of hitpoints" << std::endl;
	}
}

std::string ClapTrap::getName() const
{
	return (name);
}

int ClapTrap::getHitPoints() const
{
	return (hitPoints);
}

int ClapTrap::getEnergyPoints() const
{
	return (energyPoints);
}

int ClapTrap::getAttackDamage() const
{
	return (attackDamage);
}
