#include <iostream>
#include <cstdlib>
#include <ctime>

int	main(void)
{
	int		dice1;
	int		dice2;
	const int	min_value = 1;
	const int	max_value = 6;

	srand(time(0));
	dice1 = rand() % (max_value - min_value + 1) + min_value;
	dice2 = rand() % (max_value - min_value + 1) + min_value;
	std::cout << "Dice 1 : " << dice1 << std::endl;
	std::cout << "Dice 2 : " << dice2 << std::endl;
	return (0);
}