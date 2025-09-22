/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Weapon.cpp                                         :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/17 20:29:12 by sklaokli          #+#    #+#             */
/*   Updated: 2025/09/18 14:16:22 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Weapon.hpp"

Weapon::Weapon( void ):
	_type("")
{	
	std::cout << "Unidentified Weapon has been created." << std::endl;
}

Weapon::Weapon( const std::string& type ):
	_type(type)
{
	std::cout << getType() << " has been created." << std::endl;
}

Weapon::~Weapon( void )
{
	std::cout << getType() << " has been destroyed." << std::endl;	
}

void	Weapon::setType( const std::string &type )
{
	_type = type;
}

const std::string&	Weapon::getType( void ) const
{
	return (_type);
}
