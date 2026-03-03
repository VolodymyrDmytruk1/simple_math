/** \file simple_math.h
    \brief a toy example of a header
    \author Volodymyr Dmytruk
 */

typedef struct complex_n
{
   float re;
   float imm;
} complex;

 #ifndef _SIMPLEMATH_
    #define _SIMPLEMATH_
    //somm: input: 2 numeri interi --> output: 1 numero complesso
    complex sum_cmplx(complex a, complex b);

    //media: 2 interi in input --> numero complesso
    float avg(int a, int b);
    complex avg_cmplx(complex a, complex b);
 #endif