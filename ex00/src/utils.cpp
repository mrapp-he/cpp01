/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   utils.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 19:15:22 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 11:01:28 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

Zombie* newZombie(const std::string& name) {
	Zombie* newbie = new Zombie(name);
	return (newbie);
}

void randomChump(const std::string& name) {
	Zombie chump(name);
	chump.announce();
}