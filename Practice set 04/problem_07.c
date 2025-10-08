#include <stdio.h>

int main()
{ 
    // BY do while loop
   /* int i = 1;
    int sum = 0;
    do
    {
        sum += i;

        i++;
    } while (i <= 10);
    printf("The value of sum of first ten natural numbers is %d\n", sum);*/
// By for loop
int sum =0;
for (int i = 1; i <= 10; i++)
{
    sum += i;
}
printf("The sum of firsr ten natural number is %d",sum);

    return 0;
}