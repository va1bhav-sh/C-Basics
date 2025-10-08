#include <stdio.h>
void count(int a[], int n)
{
    int no_of_positive = 0;
    for (int i = 0; i < n; i++)
    {
        if (a[i] > 0)
        {
            no_of_positive++;
        }
    }
    printf("The positive integers is %d\n", no_of_positive);
    
}
int main()
{
    int a[] = {3, 4, 6, 4, -6, 4, 4, 5, 7, 8};
    count(a, 10);
    return 0;
}