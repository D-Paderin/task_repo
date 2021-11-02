#include "greeting.h"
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
	default:
		throw std::out_of_range("Polynomial order is out of range");
	}
}

int main()
{
	my_awesome_greeting();
	double x = 0.;
	std::cout << "Input x = ";
	std::cin >> x;
	for(unsigned n = 0; n < 3; n++)
		std::cout << "H" << std::to_string(n) << " = " << hermite(n, x) << std::endl;
	return 0;
}
