/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:20:12 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/29 01:20:12 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int main()
{
	int	N;
	int i;

	i = 0;
	N = 10;

	Zombie *z = zombieHorde(N, "Foo");

	while (i < N)
	{
		z[i].announce();
		i++;
	}
	delete[] z;
}