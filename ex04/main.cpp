/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 11:50:04 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 11:19:55 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "snr.hpp"

int main(int ac, char **av) {
	if (ac < 4)
		return (std::cerr << M_INPUT_ERR << std::endl, 1);
	if (ac > 4)
		return (std::cerr << E_INPUT_ERR << std::endl, 1);
	if (!searchAndReplace(av[1], av[2], av[3]))
		return(1);
	return (0);
}