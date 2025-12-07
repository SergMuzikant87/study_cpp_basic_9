#include "../../inc/functions/array_functions.h"
#include "../../inc/functions/other_functions.h"
#include <iostream>

void array_integer::clear(int * array, const int size)
{
    for(int index = 0; index < size; index++)
    {
        array[index] = 0;
    }
}

void array_integer::init(int * array, const int size, int init_value, int init_value_step)
{
    for(int index = 0; index < size; index++)
    {
        array[index] = init_value;
        init_value += init_value_step;
    }
}

void array_integer::print(const char * title, int * array, const int size)
{
    std::cout << title << std::endl;
    for (int index = 0; index < size; index++)
    {
        std::cout << (index && !(index % 10) ? "\n":"") << array[index] << ((index < (size - 1)? " ": "\n"));
    }
}

void array_integer::reverse(int * array, const int size)
{
    for(int index_1 = 0, index_2 = (size - 1); (index_2 && (index_1 < index_2)); index_1++, index_2--)
    {
        swap_integer(&array[index_1], &array[index_2]);
    }
}
