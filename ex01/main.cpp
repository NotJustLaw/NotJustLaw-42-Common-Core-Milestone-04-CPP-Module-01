/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/09 12:43:47 by notjustlaw        #+#    #+#             */
/*   Updated: 2025/12/10 13:03:44 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main(void) {
	const int NUMBER_OF_ZOMBIES = 10;
	
	Zombie* zombies = zombieHorde(NUMBER_OF_ZOMBIES, "NPCs");
	
	for (int i = 0; i < NUMBER_OF_ZOMBIES; i++){
		zombies[i].announce();
	}
	delete[] zombies;
	return (0);
}