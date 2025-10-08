#include <stdio.h>
#include <string.h>

int main()
{
    char st[] = "Vaibhav";
    printf("length:%d\n", strlen(st));
    char src[] = "Hello";
    char dest[20];
    strcpy(dest, src);
    printf("Destination: %s\n", dest);
    // char str1[20] = "Hello";
    // char str2[] = "World";
    // strcat(str1, str2);
    // printf("Concatenated: %s\n", str1); // Output: Concatenated: Hello World
    char str1[] = "Hello";  
    char str2[] = "World";
    int result = strcmp(str1, str2);
    printf("Comparison result: %d\n", result); // Output: Comparison result: -1

    return 0;
}