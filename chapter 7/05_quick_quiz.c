#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};  // Array to work with pointers
    int* ptr1 = &arr[0];  // Pointer to the first element
    int* ptr2 = &arr[3];  // Pointer to the fourth element

    // 1. Addition of a number to a pointer
    printf("Pointer before addition: %u\n", ptr1);
    ptr1 = ptr1 + 2;  // Move pointer forward by 2 elements
    printf("Pointer after addition: %u (points to value: %d)\n", ptr1, *ptr1);

    // 2. Subtraction of a number from a pointer
    printf("\nPointer before subtraction: %u\n", ptr1);
    ptr1 = ptr1 - 1;  // Move pointer backward by 1 element
    printf("Pointer after subtraction: %u (points to value: %d)\n", ptr1, *ptr1);

    // 3. Subtraction of one pointer from another
    printf("\nPointer 1: %u, Pointer 2: %u\n", ptr1, ptr2);
    int diff = ptr2 - ptr1;  // Difference in terms of elements
    printf("Difference between ptr2 and ptr1: %d elements\n", diff);

    // 4. Comparison of two pointers
    printf("\nComparing pointers:\n");
    if (ptr1 < ptr2) {
        printf("Pointer 1 (%u) is less than Pointer 2 (%u)\n", ptr1, ptr2);
    } else if (ptr1 > ptr2) {
        printf("Pointer 1 (%u) is greater than Pointer 2 (%u)\n", ptr1, ptr2);
    } else {
        printf("Pointer 1 (%u) is equal to Pointer 2 (%u)\n", ptr1, ptr2);
    }

    return 0;
}