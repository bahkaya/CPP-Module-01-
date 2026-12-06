/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Harl.hpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: bahkaya <bahkaya@student.42istanbul.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/11/29 01:24:55 by bahkaya           #+#    #+#             */
/*   Updated: 2026/11/29 01:24:56 by bahkaya          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef HARL_HPP
# define HARL_HPP

#include <string>

	class Harl
	{
		private:
			void debug(void);
			void info(void);
			void warning(void);
			void error(void);
		public:
			void complain(std::string level);
	};

#endif
