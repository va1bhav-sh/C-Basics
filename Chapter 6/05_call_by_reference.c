#include <stdio.h>
int sum(int *, int *);
int sum(int *a, int *b)
{
    *a = 6;
    return (*a + *b);
}
int main()
{
    int x = 1;
    int y = 6;
    printf("The sum of 1 and 6 is %d\n", sum(&x, &y));//Here we are passing the copy of the address of x and y to change the value of x which can not possible by call by value
    printf("The value of x is %d", x);
    return 0;
}