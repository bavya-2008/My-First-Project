/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int min,num1,num2,hcf=1,i;
    printf("enter the num1 and num2 value :");
    scanf("%d %d",&num1,&num2);
    min=(num1<num2)?num1:num2;
    for(i=1;i<min;i++)
    {
    if(num1 % i == num2 % i)
    {
      hcf=i;  
    }
    }
    printf("HCF of %d and %d == %d \n",num1,num2,hcf);

    return 0;
}
