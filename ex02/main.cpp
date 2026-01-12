/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:11:03 by notjustlaw        #+#    #+#             */
/*   Updated: 2025/12/10 13:18:23 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <string>

int main(void){
	std::string htib = "HI THIS IS BRAIN";
	std::string* stringPTR = &htib;
	const std::string& stringREF = htib;
	
	std::cout << &htib << std::endl;
	std::cout << stringPTR << std::endl;
	std::cout << &stringREF << std::endl << std::endl;
	
	std::cout << htib << std::endl;
	std::cout << *stringPTR << std::endl;
	std::cout << stringREF << std::endl;
}