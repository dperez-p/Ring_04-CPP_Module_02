/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: dperez-p <dperez-p@student.42malaga.com    +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2026/04/29 20:20:49 by dperez-p          #+#    #+#             */
/*   Updated: 2026/05/05 17:23:44 by dperez-p         ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "Point.hpp"


void is_point_inside(const Point &A, const Point &B, const Point &C,
						const Point &Point)
{
	if (bsp(A, B, C, Point))
		std::cout << "Point is inside the triangle: True" << std::endl;
	else
		std::cout << "Point is inside the triangle: False" << std::endl;
}

int main( void )
{
	Point a(0.0f, 0.0f);
	Point b(10.0f, 0.0f);
	Point c(0.0f, 10.0f);
	Point inside(2.0f, 2.0f);
	Point outside(10.0f, 10.0f);
	Point border(5.0f, 0.0f);

	is_point_inside(a, b, c, inside);
	is_point_inside(a, b, c, outside);
	is_point_inside(a, b, c, border);
	return 0;
}
