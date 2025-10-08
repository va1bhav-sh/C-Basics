#include <stdio.h>

int main()
{
    int table[10];
    printf("Enter a integer\n");

    int n;
    scanf("%d", &n);
    for (int i = 0; i < 10; i++)
    {
        table[i] = n * (i + 1);
    }
    printf("The multiplication table of %d is \n", n);
    for (int i = 0; i < 10; i++)
    {
        printf(" %d x %d =%d\n", n, i + 1, table[i]);
    }

    return 0;
}