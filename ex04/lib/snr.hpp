/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   snr.hpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:13:31 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 11:23:37 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef SNR_HPP
# define SNR_HPP

# include <string>
# include <fstream>
# include <iostream>
# include "defines.hpp"

bool searchAndReplace(std::string file, std::string find, std::string replace);

#endif