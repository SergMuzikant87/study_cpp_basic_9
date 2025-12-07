#ifndef _INC_ARRAY_FUNCTIONS_H_
#define _INC_ARRAY_FUNCTIONS_H_

    namespace array_integer
    {
        void clear(int * array, const int size);
        void init(int * array, const int size, int init_value, int init_value_step);
        void print(const char * title, int * array, const int size);
        void reverse(int * array, const int size);
    }

#endif

