/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/12/10 13:20:57 by notjustlaw        #+#    #+#             */
/*   Updated: 2025/12/15 13:54:37 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& s) : type(s){} // This tells C++ "When creating the object, initialize type directly with s.", instead of initializing the variable and assigning a value to it

// There are times that the lists are not optional like:

// 	class A {
// 	    const int x;
// 	public:
// 	    A(int n) : x(n) {}   // REQUIRED
// 	};

// Because if we do it the other way x is a const and cant be modified, only when initalized

// 	A(int n) {
// 		x = n; // illegal, x already const
// 	}

// Syntax breakdown

// 	Constructor(params) : member1(value1), member2(value2) {
// 	    // body
// 	}

const std::string& Weapon::getType() const{
	return (this->type);
}

void Weapon::setType(const std::string& newValue){
	this->type = newValue;
}