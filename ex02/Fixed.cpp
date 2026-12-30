/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Fixed.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 15:39:08 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/01 12:08:01 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Fixed.hpp"

/* Standard constructor */
Fixed::Fixed() : value(0)
{
	// std::cout << "Default constructor called" << std::endl;
}

/* Copy constructor */
Fixed::Fixed(const Fixed &other)
{
	// std::cout << "Copy constructor called" << std::endl;
	*this = other;
}

/* Copy the existing value from the object to another */
Fixed& Fixed::operator=(const Fixed& other)
{
	// std::cout << "Copy assignment operator called" << std::endl;
	if (this != &other)
	{
		this->value = other.getRawBits();
	}
	return *this;
}

/* Constructor for float object converting the integer */
Fixed::Fixed(const float f)
{
	// std::cout << "Float constructor called" << std::endl;
	this->value = roundf(f * (1 << fractionalBits));
}

/* Constructor for int object saving space for the float*/
Fixed::Fixed(const int i)
{
	// std::cout << "Int constructor called" << std::endl;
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

/* Return the value of the object after reescalated * */
Fixed Fixed::operator*(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->value * other.value) >> fractionalBits);
	return (result);
}

/* Return the value of the object after reescalated / */
Fixed Fixed::operator/(const Fixed& other) const
{
	Fixed result;
	result.setRawBits((this->value << fractionalBits) / other.value);
	return (result);
}

/* Return the value of the object after - */
Fixed Fixed::operator-(const Fixed& other) const
{
	Fixed result;
	result = this->value - other.value;
	return (result);
}

/* Return the value of the object after + */
Fixed Fixed::operator+(const Fixed& other) const
{
	Fixed result;
	result = this->value + other.value;
	return (result);
}

/* Pre drecrement operator by 1 integer */
Fixed& Fixed::operator--(void)
{
	this->value--;
	return (*this);
}

/* Post decrenebt operator by 1 integer */
Fixed Fixed::operator--(int)
{
	Fixed tmp(*this);
	this->value--;
	return (tmp);
}

/* Pre increment operator by 1 integer */
Fixed& Fixed::operator++(void)
{
	this->value++;
	return (*this);
}

/* Post increment operator by 1 integer */
Fixed Fixed::operator++(int)
{
	Fixed tmp(*this);
	this->value++;
	return (tmp);
}

/* Return the smallest  const fixed-point number */
const Fixed& Fixed::min(const Fixed& a, const Fixed& b)
{
	if (a > b)
	{
		return (b);
	}
	else
		return (a);
}

/* Return the smallest fixed-point number */
Fixed& Fixed::min(Fixed& a, Fixed& b)
{
	if (a > b)
	{
		return (b);
	}
	else
		return (a);
}

/* Return the bigger const fixed-point number */
const Fixed& Fixed::max(const Fixed& a, const Fixed& b)
{
	if (a > b)
	{
		return (a);
	}
	else
		return (b);
}

/* Return the bigger fixed-point number */
Fixed& Fixed::max(Fixed& a, Fixed& b)
{
	if (a > b)
	{
		return (a);
	}
	else
		return (b);
}

/* Write how the outprint sistem use the operator overloaded to print it */
std::ostream &operator<<(std::ostream &out, const Fixed &fixed)
{
	out << fixed.toFloat();
	return (out);
}

/* Destructor */
Fixed::~Fixed()
{
	// std::cout << "Destructor called" << std::endl;
}

/**************************** Bool operators *******************************/

/* Check if the value of one object is bigger or not and return true or false */
bool	Fixed::operator>(const Fixed &other) const
{
	return (this->value > other.value);
}

/* Check if the value of one object is smaller or not and return true or false*/
bool	Fixed::operator<(const Fixed &other) const
{
	return (this->value < other.value);
}

/* Check if the value of one object is equal or bigger */
bool	Fixed::operator>=(const Fixed &other) const
{
	return (this->value >= other.value);
}

/* Check if the value of one object is equal or smaller */
bool	Fixed::operator<=(const Fixed &other) const
{
	return (this->value <= other.value);
}

/* Check if the value of one object is equal or not and return true or false*/
bool	Fixed::operator==(const Fixed &other) const
{
	return (this->value == other.value);
}

/* Check if the value of one object is diffrent or not and return true or false*/
bool	Fixed::operator!=(const Fixed &other) const
{
	return (this->value != other.value);
}
