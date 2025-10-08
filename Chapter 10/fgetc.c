#include <stdio.h>

int main() {
    FILE *ptr;

    // Open the file in read mode ("r")
    ptr = fopen("vaibhav.txt", "r");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Could not open the file\n");
        return 1;  // Exit if file opening fails
    }

    // Read and print one character at a time
    char c;
    while ((c = fgetc(ptr)) != EOF) {//Or use while 1 which creates an infinite loop then use break statement with that
        printf("%c", c);  // Print the character
    }

    // Close the file
    fclose(ptr);
    
    return 0;
}
