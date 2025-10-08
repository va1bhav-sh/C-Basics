#include <stdio.h>
int sum_natural(int n);
int sum_natural(int n)
{
    if (n == 1)
    {
        return 1;
    }
    // sum_natural(n) =1+2+3+3+4+5....(n-1)+n
    // sum_natural(n) =sum_natural(n-1)+n
    else
    {
        return sum_natural(n - 1) + n;
    }
}
int main()
{
    int n;
    printf("Enter a natural number:");
    scanf("%d", &n);
    printf("The sum of %d natural numbers is %d", n, sum_natural(n));
    return 0;
}