/**
 * This program calculates Hermite polynomials at the given point
 * for orders up to 5.
 *
 * Copyleft 2021.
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
	double h0 = 1.;
	double h1 = 2.*x;
	double h2 = n ? h1 : h0;
	for(unsigned i = 1; i < n; i++)
	{
		h2 = 2.*x*h1 - 2.*i*h0;
		h0 = h1;
		h1 = h2;
	}
	return h2;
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
