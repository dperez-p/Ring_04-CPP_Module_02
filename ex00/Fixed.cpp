/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 15:39:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/04/29 20:15:43 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/* Standard constructor */
Fixed::Fixed() : value(0)
{
	std::cout << "Default constructor called" << std::endl;
}

/* Copi constructor */
Fixed::Fixed(const Fixed& other)
{
	std::cout << "Copy constructor called" << std::endl;
	this->value = other.getRawBits();
}

/* Copi the existing value from the object to another */
Fixed& Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->value = other.getRawBits();
	}
	return *this;
}

/* Return raw value */
int	Fixed::getRawBits(void) const
{
	std::cout << "getRawBits member function called" << std::endl;
	return this->value;
}

/* Edit raw value */
void	Fixed::setRawBits(int const raw)
{
	this->value = raw;
}

/* Destructor */
Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}
