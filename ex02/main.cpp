/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafzal < mafzal@student.42warsaw.pl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 10:30:00 by mafzal            #+#    #+#             */
/*   Updated: 2026/07/22 10:23:46 by mafzal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "FragTrap.hpp"

int main()
{
    {
        FragTrap frag("FR4G-TP");

        frag.highFivesGuys();
        frag.attack("training dummy");
        frag.takeDamage(42);
        frag.beRepaired(10);

        FragTrap copy(frag);
        copy.highFivesGuys();
        copy = frag;
    }

    return 0;
}
