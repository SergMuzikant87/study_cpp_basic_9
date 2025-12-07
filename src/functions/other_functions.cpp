
#include "../../inc/functions/other_functions.h"

void swap_integer(int * variable_1, int * variable_2)
{
    (*variable_1) ^= (*variable_2);
    (*variable_2) ^= (*variable_1);
    (*variable_1) ^= (*variable_2);
}