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
Fixed::Fixed(const Fixed &other)
{
	std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

/* Copi the existing value from the object to another */
Fixed &Fixed::operator=(const Fixed& other)
{
	std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->value = other.getRawBits();
	}
	return *this;
}

/* Constructor for float object converting the integer */
Fixed::Fixed(const float f)
{
	std::cout << "Float constructor called" << std::endl;
	this->value = roundf(f * (1 << fractionalBits));
}

/* Constructor for int object saving space for the float*/
Fixed::Fixed(const int i)
{
	std::cout << "Int constructor called" << std::endl;
	this->value = i << fractionalBits;
}

/* Return raw value */
int	Fixed::getRawBits(void) const
{
	return this->value;
}

/* Edit raw value */
void	Fixed::setRawBits(int const raw)
{
	this->value = raw;
}

/* convert fractional to int to save the float as integer */
int		Fixed::toInt(void) const
{
	return (value >> fractionalBits);
}

/* Convert integer to float with escale factor (move 1 , per bit) */
float	Fixed::toFloat(void) const
{
	return ((float)value / (1 << fractionalBits));
}

/* Write how the outprint sistem use the operator overloaded to print it */
std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return (out);
}

/* Destructor */
Fixed::~Fixed() {
	std::cout << "Destructor called" << std::endl;
}
