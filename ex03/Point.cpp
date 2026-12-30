/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.cpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:15:49 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/05 17:24:31 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"

Point::Point() : x(Fixed(0)), y(Fixed(0))
{
	std::cout << "Default constructor called" << std::endl;
}

Point::Point(const float x, const float y) : x(x), y(y)
{
	std::cout << "Constructor called" << std::endl;
}

Point::Point(const Point &other) : x(other.x), y(other.y)
{
	std::cout << "Copy Constructor called" << std::endl;
}

Point& Point::operator=(const Point &other)
{
 	(void)other;
	std::cout << "Copy assignment operator called" << std::endl;
	return (*this);
}

Fixed Point::getY() const
{
	return (this->y);
}

Fixed Point::getX() const
{
	return (this->x);
}


Point::~Point()
{
}
