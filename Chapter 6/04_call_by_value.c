#include <stdio.h>

int sum(int, int);
int sum(int a, int b)
{
    return a + b;
}
int main()
{
    int x=1;
    int y=6;
    printf("The value of 1 and 6 is %d\n",sum(x,y)); //Here we are passing the copy of x and y
    printf("The value of x is %d\n",x);
    return 0;
}