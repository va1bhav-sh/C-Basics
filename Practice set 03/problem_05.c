#include <stdio.h>

int main()
{
    char ch = 'x';
    printf("The character is %c\n", ch);
    printf("The value of character is %d\n", ch);
    if (ch >= 97 && ch <= 122)
    {
        printf("The value is lowercase\n");
    }
    else
    {
        printf("The value is not lowercase\n");
    }
    return 0;
}