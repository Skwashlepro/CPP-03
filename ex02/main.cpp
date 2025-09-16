/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:12:25 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:45:55 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"
#include "ScavTrap.hpp"
#include "FragTrap.hpp"

int main() {
    ClapTrap ct("Clappy");
    ScavTrap st("Scavvy");
    FragTrap ft("Fraggy");

    std::cout << "\n--- Attacks ---" << std::endl;
    ct.attack("target1");
    st.attack("target2");
    ft.attack("target3");

    std::cout << "\n--- Special Abilities ---" << std::endl;
    st.guardGate();
    ft.highFivesGuys();

    std::cout << "\n--- Damage and Repair ---" << std::endl;
    ct.takeDamage(5);
    st.takeDamage(20);
    ft.takeDamage(50);
    ct.beRepaired(3);
    st.beRepaired(10);
    ft.beRepaired(25);

    return 0;
}

