/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   HumanB.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 20:29:18 by sklaokli          #+#    #+#             */
/*   Updated: 2025/09/18 19:11:44 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "HumanB.hpp"

HumanB::HumanB( const std::string& name ) :
	_name(name), _weapon(NULL)
{
	std::cout << getName() << " is unarmed." << std::endl;  
}

HumanB::~HumanB( void )
{
	std::cout << getName() << " has dropped " <<
		 _weapon->getType() << "." << std::endl;
}

void	HumanB::setName( const std::string& name )
{
	_name = name;
}

void	HumanB::setWeapon( Weapon& weapon )
{
	_weapon = &weapon;

	std::cout << getName() << " has equipped "
		<< getWeapon()->getType() << "." << std::endl; 
}

const Weapon*	HumanB::getWeapon( void ) const
{
	return (_weapon);
}

const std::string&	HumanB::getName( void ) const
{
	return (_name);
}

void	HumanB::attack( void )
{
	if (_weapon) {
		std::cout << getName() << " attacks with their "
			<< getWeapon()->getType() << "." << std::endl;
	}
	else {
		std::cout << getName()
			<< " attacks with their punches." << std::endl;
	}
}
