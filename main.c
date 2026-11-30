/******************************************************************************

                            Online C Compiler.
                Code, Compile, Run and Debug C program online.
Write your code in this editor and press "Run" button to compile and execute it.

*******************************************************************************/

#include <stdio.h>
#include<conio.h>
void main(){
    float cel,feh;
    printf("\n enter the temperture in cel");
    scanf("%f",&cel);
    feh=(1.8*cel)+32;
    printf("temperature in feh %f",feh);
    getch();

}