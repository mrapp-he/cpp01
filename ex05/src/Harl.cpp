/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 17:59:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 23:46:28 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl() {}

Harl::~Harl() {}

void Harl::debug(void) {
	std::cout << DEBUG << std::endl;
}

void Harl::info(void) {
	std::cout << INFO << std::endl;
}

void Harl::warning(void) {
	std::cout << WARNING << std::endl;
}

void Harl::error(void) {
	std::cout << ERROR << std::endl;
}

void Harl::complain(std::string level) {
	t_func complaints[4];

	complaints[0].level = "DEBUG"; complaints[0].func = &Harl::debug;
	complaints[1].level = "INFO"; complaints[1].func = &Harl::info;
	complaints[2].level = "WARNING"; complaints[2].func = &Harl::warning;
	complaints[3].level = "ERROR"; complaints[3].func = &Harl::error;

	for (int i = 0; i < 4; ++i) {
		if (complaints[i].level == level)
			return ((this->*complaints[i].func)());
	}
	std::cout << COMPLAIN << std::endl;
}