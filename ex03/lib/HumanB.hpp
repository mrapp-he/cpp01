/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/13 23:09:40 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/14 11:05:39 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HUMAN_B_HPP
# define HUMAN_B_HPP

# include "Weapon.hpp"

class HumanB {
	private:
		std::string _name;
		Weapon* _weapon;
	public:
		~HumanB();
		void attack(void) const;
		void setWeapon(Weapon& weapon);
		HumanB(const std::string& name);
};

#endif