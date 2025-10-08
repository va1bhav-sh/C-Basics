#include <stdio.h>
#include <stdlib.h>

int main() {
    int n;
    int *ptr;

    // Reading the size of the array
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    // Dynamically allocating memory for 'n' integers
    ptr = (int *)calloc(n , sizeof(int));

    // Check if malloc was successful
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit the program if memory allocation fails
    }

    // Assigning values to the dynamically allocated array
    ptr[0] = 3;
    ptr[1] = 6;
 
    // Printing the values
    printf("First element: %d\n", ptr[0]);
    printf("Second element: %d\n", ptr[1]);

    // Freeing the dynamically allocated memory
    free(ptr);

    return 0;
}