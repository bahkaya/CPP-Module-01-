/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:20:58 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/29 01:20:58 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include <iostream>
#include <fstream>
#include <string>

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Wrong Input" << std::endl;
		return (1);
	}
	std::string s1 = av[2];
	if (s1.empty())
	{
		std::cerr << "s1 can't be empty" << std::endl;
		return (1);
	}
	std::string s2 = av[3];
	std::ifstream file(av[1]);
	if(!file.is_open())
	{
		std::cerr << "Can't open file" << std::endl;
		return(1);
	}
	std::string content;
	std::string result;
	size_t found;
	size_t i;
	char c;

	i = 0;
	while (file.get(c))
		content += c;
	if (file.bad())
	{
		std::cerr << "Can't read file" << std::endl;
		return (1);
	}
	std::cout << "First File" << std::endl << "--------" << std::endl << content << "--------" << std::endl << std::endl;
	while ((found = content.find(s1,i)) != std::string::npos)
	{
		result += content.substr(i, found - i);
		result += s2;
		i = found + s1.length();
	}
	result += content.substr(i);
	std::string outName = std::string(av[1]) + ".replace";
	std::ofstream out(outName.c_str());
	if (!out.is_open())
	{
		std::cerr << "Can't create output file" << std::endl;
		return (1);
	}
	out << result;
	std::cout << "Replaced File" << std::endl << "--------" << std::endl << result << "--------" << std::endl  << std::endl;
	return (0);
}