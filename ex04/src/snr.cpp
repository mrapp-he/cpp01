/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   snr.cpp                                            :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: mrapp-he <mrapp-he@student.42lisboa.com>   +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/14 13:15:27 by mrapp-he          #+#    #+#             */
/*   Updated: 2026/05/13 11:23:27 by mrapp-he         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "snr.hpp"


bool searchAndReplace(std::string file, std::string find, std::string replace) {
	if (file.empty())
		return (std::cerr << FILE_ERR << std::endl, false);
	if (find.empty())
		return (std::cerr << FIND_ERR << std::endl, false);

	std::ifstream readFile(file.c_str());
	if (!readFile.is_open())
		return (std::cerr << OPEN_ERR << std::endl, false);

	std::ofstream writeFile((std::string){file + ".replace"}.c_str());
	if (!writeFile.is_open())
		return (std::cerr << OPEN_ERR << std::endl, false);

	std::string line;
	while (std::getline(readFile, line)) {
		std::size_t i = 0;
		while ((i = line.find(find, i)) != std::string::npos) {
			line.erase(i, find.length());
			line.insert(i, replace);
			i += replace.length();
		}
		writeFile << line;
		if (!readFile.eof())
			writeFile << std::endl;
	}
	return (true);
}