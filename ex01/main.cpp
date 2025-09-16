/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:12:25 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:29:37 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"

int main(void) {
    std::cout << "=== Creating objects ===" << std::endl;
    ClapTrap clap("Clappy");
    ScavTrap scav("Scavvy");

    std::cout << "\n=== Testing attacks ===" << std::endl;
    clap.attack("target");  // ClapTrap attack (0 damage)
    scav.attack("target");  // ScavTrap attack (20 damage)

    std::cout << "\n=== Testing inherited methods ===" << std::endl;
    scav.takeDamage(10);
    scav.beRepaired(5);

    std::cout << "\n=== Testing ScavTrap special ability ===" << std::endl;
    scav.guardGate();

    std::cout << "\n=== Objects going out of scope ===" << std::endl;
    return 0;
}
