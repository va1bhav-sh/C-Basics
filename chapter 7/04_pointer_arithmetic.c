#include <stdio.h>

int main() {

    // POINTER ARITHMETIC USING INTEGER POINTER
    int a = 5;
    int *ptr = &a;
    printf("The address of a is %u\n", &a);  
    printf("The address of a is %u\n", ptr);  
    ptr++;  // Pointer arithmetic: incrementing pointer to the next integer
    printf("The value of ptr after incrementing is %u\n", ptr);  // Address after incrementing

    // POINTER ARITHMETIC USING CHARACTER POINTER
    char b = 'A';
    char *ptr2 = &b;
    printf("The address of b is %u\n", &b);  
    printf("The address of b is %u\n", ptr2);  
    ptr2++;  // Pointer arithmetic: incrementing pointer to the next character
    printf("The value of ptr2 after incrementing is %u\n", ptr2);  // Address after incrementing

    return 0;
}
