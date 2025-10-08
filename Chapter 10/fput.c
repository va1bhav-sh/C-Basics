#include <stdio.h>

int main() {
    FILE *ptr;

    // Open the file in write mode ("a")
    ptr = fopen("vaibhav.txt", "a");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Could not open the file\n");
        return 1;  // Exit if file opening fails
    }

    // Write characters to the file using fputc
    fputc('H', ptr);  // Write 'H'
    fputc('e', ptr);  // Write 'e'
    fputc('l', ptr);  // Write 'l'
    fputc('l', ptr);  // Write 'l'
    fputc('o', ptr);  // Write 'o'
    fputc(' ', ptr);  // Write space
    fputc('W', ptr);  // Write 'W'
    fputc('o', ptr);  // Write 'o'
    fputc('r', ptr);  // Write 'r'
    fputc('l', ptr);  // Write 'l'
    fputc('d', ptr);  // Write 'd'
    fputc('!', ptr);  // Write '!'

    // Close the file
    fclose(ptr);

    printf("Text has been written to the file using fputc.\n");

    return 0;
}
