/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   replacer.cpp                                       :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: notjustlaw <notjustlaw@student.42.fr>      +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/01/11 15:05:48 by notjustlaw        #+#    #+#             */
/*   Updated: 2026/01/19 12:39:19 by notjustlaw       ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "replacer.hpp"

void replacer(const std::string& filename, const std::string& s1, const std::string& s2){
	size_t 		pos;
	size_t 		found;
	std::string result;
	
	if (s1.empty()){
		std::cout << "S1 can't be empty." << std::endl;
		return;
	}
	std::ifstream OriginalFile(filename.c_str());
	if (!OriginalFile.is_open()){
		std::cout << "File couldn't be found." << std::endl;
		return;
	}
	std::ofstream CopyFile((filename + ".replace").c_str()); //c_str() converts a C++ string into a C-Style string
	if (!CopyFile.is_open()) {
		std::cout << "Couldn't create replace file." << std::endl;
		return;
	}
	
	//Construct a string from everything between the start of the file stream and the end of the file stream.
	std::string content(
		(std::istreambuf_iterator<char>(OriginalFile)), //Iterator that starts reading characters from the file stream
		std::istreambuf_iterator<char>() 				//End of stream iterator
	);
	
	pos = 0;
	while ((found = content.find(s1, pos)) != std::string::npos){
		result += content.substr(pos, found - pos);
		result += s2;
		pos = found + s1.length();
	}
	result += content.substr(pos);
	CopyFile << result;
}