/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanA.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 20:29:14 by sklaokli          #+#    #+#             */
/*   Updated: 2025/09/18 19:12:30 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanA.hpp"

HumanA::HumanA( const std::string& name, Weapon& weapon )
	: _name(name), _weapon(weapon)
{
	std::cout << getName() << " has equipped "
		<< getWeapon().getType() << "." << std::endl;  
}

HumanA::~HumanA( void )
{
	std::cout << getName() << " has dropped "
		<< getWeapon().getType() << "." << std::endl;
}

void	HumanA::setName( const std::string& name )
{
	_name = name;
}

void	HumanA::setWeapon( const Weapon& weapon )
{
	_weapon = weapon;
}

const Weapon&	HumanA::getWeapon( void ) const
{
	return (_weapon);
}

const std::string&	HumanA::getName( void ) const
{
	return (_name);
}

void	HumanA::attack( void )
{
	std::cout << getName() << " attacks with their "
		<< _weapon.getType() << "." << std::endl;
}
