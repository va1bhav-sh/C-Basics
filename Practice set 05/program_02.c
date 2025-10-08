#include <stdio.h>
//Function prototype
float c2f(float c);
//Function Defintion
float c2f(float c)
{
    return( (9*c)/5)+ 32; /*return (9.0/5.0)*c+32;*/
}

int main()
{
    float a=45;
printf("The temperature in Fahrenheit is %.2f",c2f(a));
    return 0;
}