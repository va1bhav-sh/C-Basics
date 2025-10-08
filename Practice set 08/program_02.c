#include <stdio.h>

int main() {
    char str[6];  // Array to store 5 characters + null terminator
    int i;

    // Prompt the user to input a string
    printf("Enter a string (5 characters individually): \n");

    // Read each character individually using %c
    for (i = 0; i < 5; i++) {
        // Read a character
        str[i] = getchar();
        
        // If the user presses Enter (newline), consume that and continue
        while (getchar() != '\n');  // Consume the newline character left by Enter
    }

    // Null-terminate the string (mark the end of the string)
    str[5] = '\0';  // Without this, string functions wouldn't know where the string ends

    // Print the string
    printf("You entered: %s\n", str);

    return 0;
}


