#include <iostream>

int	main(void)
{
	int		number;
	double	price;
	float	interest_rate;
	long	file_size;
	char	letter;
	bool	is_valid;

	number = 1.2; // Works without any error. Converted to an integer.
	price = 99.99;
	interest_rate = 3.67f;
	file_size = 90000L;
	letter = 'a';
	is_valid = false;
	std::cout << number << std::endl
			  << price << std::endl
			  << interest_rate << std::endl
			  << file_size << std::endl
			  << letter << std::endl
			  << is_valid << std::endl;
	return (0);
}