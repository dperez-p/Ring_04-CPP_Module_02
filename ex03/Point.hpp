/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   Point.hpp                                          :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/05/02 09:15:56 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/05 17:18:32 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#ifndef POINT_HPP
# define POINT_HPP

#include "Fixed.hpp"

class Point
{
private:
	 Fixed const x;
	 Fixed const y;
public:
	Point();
	Point(const float x, const float y);
	Point(const Point &another);
	Point& operator=(const Point &other);

	Fixed getX() const;
	Fixed getY() const;

	~Point();
};

bool	bsp(Point const a, Point const b, Point const c, Point const point);
float	area_of_triangle(Point a, Point b, Point c);

#endif