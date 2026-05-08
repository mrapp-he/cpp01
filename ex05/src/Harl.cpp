/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 17:59:16 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/14 21:12:11 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

Harl::Harl() {}

Harl::~Harl() {}

void Harl::debug(void) {std::cout << DEBUG << std::endl;}

void Harl::info(void) {std::cout << INFO << std::endl;}

void Harl::warning(void) {std::cout << WARNING << std::endl;}

void Harl::error(void) {std::cout << ERROR << std::endl;}

void Harl::complain(std::string level) {
	t_func complaints[4] = {[0] = {.level = "DEBUG", .func = &Harl::debug}, [1] = {.level = "INFO", .func = &Harl::info},
	[2] = {.level = "WARNING", .func = &Harl::warning}, [3] = {.level = "ERROR", .func = &Harl::error}};
	for (int i = 0; i < 4; ++i) { if (complaints[i].level == level) return ((this->*complaints[i].func)());}
	std::cout << COMPLAIN << std::endl;
}