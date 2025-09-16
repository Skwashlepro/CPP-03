/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ClapTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 16:21:25 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:35:59 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

ClapTrap::ClapTrap(std::string name) : HitPoints(10), EnergyPoints(10), Attack_Dmg(0){
	this->_name = name;
	std::cout << _name << " was created" << std::endl;
}

ClapTrap::~ClapTrap() {
	std::cout << _name << " was destroyed" << std::endl;
}

void	ClapTrap::attack(const std::string& target) {
	if (HitPoints < 1)
		std::cout << _name << " is K.O." << std::endl;
	if (EnergyPoints < 1)
		std::cout << _name << " has no energy left!" << std::endl;
	else {
		std::cout << "ClapTrap " << _name
			<< " attacks " << target << " causing "
			<< Attack_Dmg << " points of damage!"
			<< std::endl;
		EnergyPoints--;
	}
}

void	ClapTrap::beRepaired(unsigned int amount) {
	if (HitPoints < 1)
		std::cout << _name << " is K.O." << std::endl;
	if (EnergyPoints < 1)
		std::cout << _name << " has no energy left!" << std::endl;
	else {
		std::cout << _name << " heals +" << amount << " points!"
			 << std::endl;
		EnergyPoints--;
		HitPoints += amount;
	}
}

void	ClapTrap::takeDamage(unsigned int amount) {
	if (HitPoints < 1)
		std::cout << _name << " is already K.O." << std::endl;
	else {
		std::cout << _name << " takes " << amount << " damage!"
			 << std::endl;
		HitPoints -= amount;
	}
}

