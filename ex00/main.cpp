/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: sklaokli <sklaokli@student.42.fr>          +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/09/16 05:00:00 by sklaokli          #+#    #+#             */
/*   Updated: 2025/09/17 05:00:42 by sklaokli         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Zombie.hpp"

int	main( void )
{
	Zombie	z1;
	Zombie*	z2;
	Zombie*	z3;
	Zombie*	z4;

	z1.announce();

	z2 = new Zombie;
	z2->announce();
	delete z2;

	z3 = z2->newZombie("John");
	z3->announce();
	delete z3;

	z4->randomChump("Felix");
}
