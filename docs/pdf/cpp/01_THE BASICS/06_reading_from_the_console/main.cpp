#include <iostream>

int	main(void)
{
	double	fahrenheit;
	double	celsius;

	std::cout << "Enter the Fahrenheit value : "; // << stream insertion operator
	std::cin >> fahrenheit; // >> stream extraction operator
	std::cout << "You entered " << fahrenheit << "*F\n";
	celsius = (fahrenheit - 32) * 5 / 9;
	std::cout << "Converted to celsius : " << celsius << "*C" << std::endl;
	return (0);
}