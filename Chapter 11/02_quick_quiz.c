#include <stdio.h>
#include <stdlib.h>

int main() {
    float n=5;
    float*ptr;

    

    // Dynamically allocating memory for 'n' integers
    ptr = (float *)malloc(n * sizeof(int));

    // Check if malloc was successful
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1; // Exit the program if memory allocation fails
    }

    // Assigning values to the dynamically allocated array
    ptr[0] = 3.94;
    ptr[1] = 6.46;
    ptr[2] = 2.45;
    ptr[3] = 8.45;
    ptr[4] = 4.545;
   
    // Printing the values
    printf("First  element : %.2f\n", ptr[0]);
    printf("Second element: %.2f\n", ptr[1]);
    printf("Third  element : %.2f\n", ptr[2]);
    printf("Fourth element: %.2f\n", ptr[3]);
    printf("Fifth  element : %.2f\n", ptr[4]);
 

    // Freeing the dynamically allocated memory
    free(ptr);

    return 0;
}
