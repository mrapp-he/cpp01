/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 23:09:52 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/15 16:27:58 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(const std::string& type) : _type(type) {}

const std::string& Weapon::getType(void) const {
	return (this->_type);
}

void Weapon::setType(const std::string& type) {
	this->_type = type;
}

Weapon::~Weapon() {
	std::cout << "Weapon has been destroyed!" << std::endl;
}