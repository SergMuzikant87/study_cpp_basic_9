#include "../inc/functions/other_functions.h"
#include <iostream>

int main(int argc, char** argv)
{
	int a = 5, b = 8;

	std::cout << "a = " << a << ", b = " << b << std::endl;

	swap_integer(&a, &b);

	std::cout << "a = " << a << ", b = " << b << std::endl;

	return 0;
}
