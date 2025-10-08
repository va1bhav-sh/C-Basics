#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n = 10;
    int *arr;

    // Allocate memory for 10 integers using calloc
    arr = (int *)calloc(n, sizeof(int));

    // Initialize and print the multiplication table for 7 upto 10
    printf("Multiplication table of 7 upto 10:\n");
    for (int i = 0; i < n; i++)
    {
        arr[i] = 7 * (i + 1);
    }

    for (int i = 0; i < n; i++)
    {
        printf("7 x %d = %d\n", i + 1, arr[i]);
    }

    // Resize the array to hold 15 integers using realloc
    n = 15;
    arr = (int *)realloc(arr, n * sizeof(int));

    // Initialize the new memory allocated by realloc (from index 10 to 14)
    for (int i = 10; i < n; i++)
    {
        arr[i] = 7 * (i + 1);
    }

    // Print the multiplication table for 7 upto 15
    printf("\nMultiplication table of 7 upto 15:\n");
    for (int i = 0; i < n; i++)
    {
        printf("7 x %d = %d\n", i + 1, arr[i]);
    }

    // Free the dynamically allocated memory
    free(arr);

    return 0;
}
