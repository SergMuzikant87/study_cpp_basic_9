#include "../inc/functions/array_functions.h"
#include <iostream>

#define SIZE_MINIMUM 1
#define SIZE_MAXIMUM 50

int main(int argc, char** argv)
{
    for(int size_current = SIZE_MINIMUM; size_current <= SIZE_MAXIMUM; size_current++)
    {
        int * array = new int[size_current];
        std::cout << "Array size = " << size_current << "  init value start = " << size_current << "  init value step = " << size_current << std::endl;
        array_integer::clear(array, size_current);
        array_integer::print("Cleared array:", array, size_current);
        array_integer::init(array, size_current, size_current, size_current);
        array_integer::print("Init array: ", array, size_current);
        array_integer::reverse(array, size_current);
        array_integer::print("Reverse array: ", array, size_current);
        std::cout << std::endl;
        delete [] array; array = nullptr;
    }

	return 0;
}