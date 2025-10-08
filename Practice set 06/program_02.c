#include <stdio.h>
int returning(int *ptr)
{
    printf("The value of ptr is %d\n", ptr);
    printf("The value at ptr is %d\n", *ptr);
    return 0;
}
int main()
{
    int i = 2;
    int *ptr = &i;
    printf("The address of i is %u\n", &i);
    returning(ptr);
    return 0;
}