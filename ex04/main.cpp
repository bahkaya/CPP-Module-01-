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
#include <sstream>

int main(int ac, char **av)
{
	if (ac != 4)
	{
		std::cerr << "Wrong Input" << std::endl;
		return (1);
	}
	std::string s1 = av[2];
	std::string s2 = av[3];
	std::ifstream file(av[1]);
	if(!file.is_open())
	{
		std::cerr << "Can't open file" << std::endl;
		return(1);
	}
	std::stringstream buffer;
	std::string content;
	
	buffer << file.rdbuf();
	content = buffer.str();
	content.find(s1) =;
}