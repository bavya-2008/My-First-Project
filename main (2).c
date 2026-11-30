/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    float amount,rate,time,si;
    printf("\nenter the amount:");
    scanf("%f",&amount);
    printf("\nenter the rate");
    scanf("%f",&rate);
    printf("\n enter the time");
    scanf("%f",&time);
    si=(amount*rate*time)/100;
    printf("\ncalculation of simple interst: %f",si);
    return 0;
}
