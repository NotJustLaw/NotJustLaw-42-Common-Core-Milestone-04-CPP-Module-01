/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:20:45 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/01/09 12:15:35 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA(const std::string& name, Weapon& weapon) : name(name), weapon(weapon){} //Initialize name with name and the weapon with the weapon once the constructor initializes

void HumanA::attack() const{
	std::cout << this->name << " attacks with their " << this->weapon.getType() << std::endl;
}