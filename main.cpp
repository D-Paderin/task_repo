/**
 * This program calculates Hermite polynomials at the given point
 * for orders up to 5.
 *
 * Copyright 2021.
 *
 * Author: Dmitrii Paderin.
 */

#include <iostream>
#include <stdexcept>

/**
 * Calculate Hermite polynomial of order `n` at point `x`
 */
double hermite(unsigned n, double x)
{
	switch(n)
	{
	case 0:
		return 1.;
	case 1:
		return 2.*x;
	case 2:
		return 4.*x*x - 2.;
	case 3:
		return 8.*x*x*x - 12.*x;
	case 4:
		return (16.*x*x - 48.)*x*x + 12.;
	default:
		throw std::out_of_range("Polynomial order is out of range");
	}
}

int main()
{
	double x = 0.;
	std::cout << "Input x = ";
	std::cin >> x;
	for(unsigned n = 0; n < 5; n++)
		std::cout << "H" << std::to_string(n) << " = " << hermite(n, x) << std::endl;
	return 0;
}
