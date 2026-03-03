/** \file simple_math.c
    \brief a toy example of integer math. operations
    \author Volodymyr Dmytruk
 */

#include "simple_math.h"
#include <stdio.h>

int sum(int a, int b)
{
    return a + b;
}

float avg(int a, int b)
{
    return sum(a, b)/2;
}