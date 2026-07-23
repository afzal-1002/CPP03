/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mafzal < mafzal@student.42warsaw.pl>       +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/07/22 10:40:00 by mafzal            #+#    #+#             */
/*   Updated: 2026/07/22 10:24:55 by mafzal           ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "ScavTrap.hpp"

int main()
{
    {
        ScavTrap scav("SC4V-TP");

        scav.attack("broken drone");
        scav.guardGate();
        scav.takeDamage(25);
        scav.beRepaired(15);

        ScavTrap copy(scav);
        copy.guardGate();
        copy = scav;
    }

    return 0;
}
