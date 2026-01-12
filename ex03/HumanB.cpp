/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:20:49 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/01/09 12:39:00 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB(const std::string& name)
	: name(name), weapon(NULL) {}

void HumanB::setWeapon(Weapon& weapon) {
	this->weapon = &weapon;
}

void HumanB::attack() const {
	if (this->weapon)
		std::cout << this->name << " attacks with their " << this->weapon->getType() << std::endl; //U use .getType when u have an object, and ->getType when u have a pointer to an object
	else
		std::cout << this->name << " has no weapon" << std::endl;
}