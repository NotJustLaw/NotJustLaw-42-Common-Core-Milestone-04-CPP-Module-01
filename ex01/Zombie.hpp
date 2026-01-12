/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 11:46:05 by notjustlaw        #+#    #+#             */
/*   Updated: 2025/12/10 12:52:23 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */


#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

#include <iostream>
#include <string>

class Zombie {
	private:
		std::string name;
	public:
		Zombie(std::string name);
		Zombie();
		~Zombie();
		
		void announce(void) const;
		void setName(std::string name);
};

Zombie* zombieHorde(int N, std::string name);

#endif