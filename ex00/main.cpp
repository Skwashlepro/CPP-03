/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: luctan <luctan@student.42.fr>              +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 17:12:31 by luctan            #+#    #+#             */
/*   Updated: 2025/09/16 17:12:32 by luctan           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ClapTrap.hpp"

int main( void ) {

    ClapTrap a("Kaaris");
    ClapTrap b("Boba");

    a.attack("Boba");
    b.takeDamage(1);
	b.takeDamage(1);
	b.takeDamage(1);
	b.takeDamage(1);
	b.takeDamage(2);
	b.takeDamage(3);
	b.takeDamage(7);
	b.takeDamage(7);
    b.beRepaired(0);
	b.takeDamage(3);

    return 0;
}
