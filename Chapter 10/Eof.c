#include <stdio.h>

int main() {
    char ch;
    FILE *ptr;
    
    // Open the file in read mode
    ptr = fopen("vaibhav.txt", "r");
    
    // Check if file is successfully opened
    if (ptr == NULL) {
        printf("Could not open file\n");
        return 1;  // Exit if the file couldn't be opened
    }

    // Read and print characters until the end of the file (EOF)
    while (1) {
        ch = fgetc(ptr);  // Read a character from the file
        if (ch == EOF) {
            break;  // End of file reached, break out of the loop
        }
        printf("%c", ch);  // Print the character
    }

    // Close the file after reading
    fclose(ptr);

    return 0;
}
