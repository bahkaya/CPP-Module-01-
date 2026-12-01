/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Zombie.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:19:53 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/29 01:19:53 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"
#include <iostream>

Zombie::Zombie(std::string name)
{
	_name = name;
}
Zombie::~Zombie()
{
	std::cout << _name << " is dead" << std::endl;
}

void Zombie::announce()
{
	std::string message = " BraiiiiiiinnnzzzZ...";
	std::cout << _name + ":"<< message << std::endl;
}