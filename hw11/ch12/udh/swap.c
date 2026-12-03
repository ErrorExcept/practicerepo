#include "swap.h"

void swap(int *first, int *second)
{
    int saved = *first;
    *first = *second;
    *second = saved;
}
