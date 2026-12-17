/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.hpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mel-ouaj <mel-ouaj@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/25 12:27:21 by mel-ouaj          #+#    #+#             */
/*   Updated: 2025/12/26 11:44:18 by mel-ouaj         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef FRAGTRAP_HPP
#define FRAGTRAP_HPP

#include "ClapTrap.hpp"

class FragTrap : public ClapTrap
{
    public :
      FragTrap();
      FragTrap(std::string _name);
      FragTrap(FragTrap const& cpy);
      FragTrap& operator=(FragTrap const& cpy);
      ~FragTrap();
      void attack(const std::string& target);
      void highFivesGuys();
};

#endif