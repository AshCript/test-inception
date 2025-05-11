#include <iostream>
#include <cmath>

int	main(void)
{
	double	radius;
	double	area;
	const double	pi = 3.14;

	std::cout << "Enter the radius of the circle (cm): ";
	std::cin >> radius;
	area = pi * pow(radius, 2);
	std::cout << "The aria of the circle is : " << area << " cm^2\n";
	return (0);
}