/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:20:50 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/29 01:20:50 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon(std::string name)
{
	_type = name;
}

const std::string &Weapon::getType() const
{
	return(_type);
}
Weapon::~Weapon()
{
}
void Weapon::setType(std::string type)
{
	_type = type;
}