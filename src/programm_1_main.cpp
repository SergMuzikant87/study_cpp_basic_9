#include "../inc/functions/array_functions.h"
#include <iostream>

#define SIZE_MINIMUM 1
#define SIZE_MAXIMUM 50

int main(int argc, char** argv)
{
    for(int size_current = SIZE_MINIMUM, init_value_start = 0, init_value_step = 1; size_current <= SIZE_MAXIMUM; size_current++, init_value_step++, init_value_start++)
    {
        int * array = new int[size_current];
        std::cout << "Array size current = " << size_current  << "  init value start = " << init_value_start << "  init value step = " << init_value_step << std::endl;
        array_integer::clear(array, size_current);
        array_integer::print("Cleared array:", array, size_current );
        array_integer::init(array, size_current , init_value_start, init_value_step);
        array_integer::print("Init array:", array, size_current );
        std::cout << std::endl;
        delete [] array; array = nullptr;
    }

    return 0;
}
