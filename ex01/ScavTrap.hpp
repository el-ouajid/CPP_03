/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/24 19:36:24 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/28 00:06:55 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SCAVTRAP_HPP
#define SCAVTRAP_HPP

#include <iostream>
#include "ClapTrap.hpp"

class ScavTrap : public ClapTrap
{
        public :
                ScavTrap();
                ScavTrap(std::string _name);
                ScavTrap(ScavTrap const& cpy);
                ScavTrap& operator=(ScavTrap const& cpy);
                ~ScavTrap();
                void attack(const std::string &target);
                void guardGate();
};

#endif