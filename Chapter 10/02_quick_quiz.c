#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("harrry.txt", "r");
    if (ptr == NULL)
    {
        printf("The File Does Not Exist\n");
    }
    else
    {
        int num;
        fscanf(ptr, "%d", &num);
        printf("The value of num is %d\n", num);
        fscanf(ptr, "%d", &num); // File pointer moved
        printf("The value of num is %d\n", num);
    }
        fclose(ptr);
    return 0;
}