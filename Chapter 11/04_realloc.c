#include <stdio.h>
#include <stdlib.h>

int main() {
    int *arr;
    int n;
    // Initial allocation of memory for 5 integers
    n = 5;
    arr = (int *)malloc(n * sizeof(int));
    if (arr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;  // Exit the program if memory allocation fails
    }
    // Initialize the array with values
    for (int i = 0; i < n; i++) {
        arr[i] = i + 1;  // arr[0] = 1, arr[1] = 2, ..., arr[4] = 5
    }
    printf("Initial array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    // Resize the memory block to hold 8 integers
    n = 8;
    arr = (int *)realloc(arr, n * sizeof(int));  // Resize the array
    if (arr == NULL) {
        printf("Memory reallocation failed!\n");
        return 1;  // Exit if reallocation fails
    }
    // Initialize the newly allocated memory
    for (int i = 5; i < n; i++) {  // Initialize the new elements
        arr[i] = (i + 1) * 10;  // arr[5] = 60, arr[6] = 70, ...
    }
    // Print the resized array
    printf("Resized array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    // Free the dynamically allocated memory
    free(arr);
    return 0;
}
 