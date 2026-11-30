/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

void main()
{
  int x=62;
  char a='b';
  float p=5.70,q=49.2;
  printf("%c is stored in the address %u\n",a,&a);
  printf("%d is stored in the address %u\n",x,&x);
  printf("%f is stored in the address %u\n",p,&p);
  printf("%f is stored in the address %u\n",q,&q);
  printf("\n size of short: %d",sizeof(short));
  printf("\n size of int: %d",sizeof(int));
  printf("\n size of long int: %d",sizeof(long));
}