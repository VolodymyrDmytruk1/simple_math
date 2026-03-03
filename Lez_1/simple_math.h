/** \file simple_math.h
    \brief a toy example of a header
    \author Volodymyr Dmytruk
 */

 //Vogliamo un programma che implementa 2 funzioni su numeri interi
 //somma e media

 #ifndef _SIMPLEMATH_
    #define _SIMPLEMATH_
    //somm: input: 2 numeri interi --> output: 1 numero intero
    int sum(int a, int b);

    //media: 2 interi in input --> float
    float avg(int a, int b);
 #endif