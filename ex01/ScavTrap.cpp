/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   ScavTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:17:50 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:52:35 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

ScavTrap::ScavTrap(std::string name) : ClapTrap(name){
	HitPoints = 100;
	EnergyPoints = 50;
	Attack_Dmg = 20;
	std::cout << "ScavTrap " << _name << " created" << std::endl;
}

ScavTrap::~ScavTrap(){
	std::cout << "ScavTrap " << _name << " destroyed" << std::endl;
}

void	ScavTrap::attack(const std::string& target) {
	if (HitPoints < 1) {
		std::cout << _name << " is K.O." << std::endl;
		return ;
	}
	if (EnergyPoints < 1) {
		std::cout << _name << " has no energy left!" << std::endl;
		return ;
	}
	else {
		std::cout << "ScavTrap " << _name
			<< " shoots " << target << " causing "
			<< Attack_Dmg << " points of damage!"
			<< std::endl;
		EnergyPoints--;
	}
}

void	ScavTrap::guardGate(){
	std::cout << _name << " has activated GateKeeper mode." << std::endl;
}

