#include <stdio.h>

// Function to print elements of an array
void printArray(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf(" %d \n", arr[i]);
    }
    
}

int main() {
    int numbers[] = {1, 2, 3, 4, 5};
    int size = sizeof(numbers) / sizeof(numbers[0]);

    printArray(numbers, size);  // Passing array to the function

// // Function to print elements of an array
// void printArray(int arr[]) {
//     // Hard-code the size of the array inside the function
//     for (int i = 0; i < 5; i++) {  // Hard-coded array size is 5
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

// int main() {
//     int numbers[] = {1, 2, 3, 4, 5};  // Array of 5 elements

//     printArray(numbers);  // Passing the array to the function

    return 0;
}
