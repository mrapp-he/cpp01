/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 17:59:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 23:51:25 by mrapp-he         ###   ########.fr       */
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
	std::string complaints[4] = {"DEBUG", "INFO", "WARNING", "ERROR"};
	int i = -1;
	while (++i < 4) {
		if (complaints[i] == level)
			break ;
	}
	switch (i) {
		case 0: this->debug();
		/* fall through */
		case 1: this->info();
		/* fall through */
		case 2: this->warning();
		/* fall through */
		case 3: return (this->error());
		default: std::cout << COMPLAIN << std::endl;}
}