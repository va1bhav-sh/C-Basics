#include <stdio.h>
#include <string.h>
int main()
{
    char c = 'v';
    int count = 0;
    char st[] = "vaibhav";

    for (int i = 0; i < strlen(st); i++)
    {
        if (st[i] == c)
        {
            count++;
        }
    }
    printf("THe occurance of v is %d times\n", count);
    return 0;
}