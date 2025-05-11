#include <iostream>

/*
 * Narrowing = When we initialize a variable of a smaller type
 * 			   using a larger type.
*/
int	main(void)
{
	int		number;
	short	another;

	number = 1000000;
	another = number; // narrow conversion (issue)
	std::cout << another;
	return (0);
}