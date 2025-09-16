/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   FragTrap.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:17:50 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:52:58 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

FragTrap::FragTrap(std::string name) : ClapTrap(name){
	HitPoints = 100;
	EnergyPoints = 100;
	Attack_Dmg = 30;
	std::cout << "FragTrap " << _name << " has been modelized" << std::endl;
}

FragTrap::~FragTrap(){
	std::cout << "FragTrap " << _name << " was sent back to hell." << std::endl;
}

void	FragTrap::attack(const std::string& target) {
	if (HitPoints < 1) {
		std::cout << _name << " is K.O." << std::endl;
		return ;
	}
	if (EnergyPoints < 1) {
		std::cout << _name << " has no energy left!" << std::endl;
		return ;
	}
	else {
		std::cout << "FragTrap " << _name
			<< " farts on " << target << " causing "
			<< Attack_Dmg << " points of damage!"
			<< std::endl;
		EnergyPoints--;
	}
}

void	FragTrap::highFivesGuys(){
	if (HitPoints > 0)
		std::cout << _name << " requests a positive high-five." << std::endl;
}

