/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 17:59:20 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 23:47:35 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Harl.hpp"

int main(int ac, char **av) {
	if (ac < 2)
		return (std::cerr << ERR_1 << std::endl, 1);
	if (ac > 2)
		return (std::cerr << ERR_2 << std::endl, 1);

	Harl harl;
	harl.complain(av[1]);
	return (0);
}
