/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.hpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/11/10 14:03:45 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/04/14 10:29:46 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef ZOMBIE_HPP
# define ZOMBIE_HPP

# include <string>
# include <vector>
# include <iostream>

class Zombie {
	private:
		std::string _name;
	public:
		~Zombie();
		void announce(void);
		Zombie(const std::string& name);
};

void randomChump(const std::string& name);
Zombie* newZombie(const std::string& name);

#endif