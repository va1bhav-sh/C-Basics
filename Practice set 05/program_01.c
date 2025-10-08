#include <stdio.h>
// Function Prototype
float average(int a, int b, int c);
// Function Defintion
float average(int a, int b, int c)
{
    return (a + b + c) / 3.0; // Divide by 3.0 to get a floating answer
}

int main()
{
int a=5,b=5,c=3;
printf("The average of a, b and c is %.2f",average(a,b,c));//Recalling the function
    return 0;
}