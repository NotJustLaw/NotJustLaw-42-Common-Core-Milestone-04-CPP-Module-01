/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:20:47 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/01/09 12:55:57 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef	HUMANA_HPP
# define HUMANA_HPP

#include <string>
#include <iostream>
#include "Weapon.hpp"

//HumanA use a references because he will be always armed

class HumanA {
	private:
		const std::string name;
		Weapon& weapon;
	public:
		HumanA(const std::string& name, Weapon& weapon);
		void attack() const;
};

#endif