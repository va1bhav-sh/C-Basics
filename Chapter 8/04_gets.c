#include <stdio.h>

int main() {
    char str[100];

    // Using gets to read a multi-word string
    printf("Enter a string: ");
    gets(str);  // Reads until Enter is pressed

    printf("You entered: %s\n", str);
    return 0;
}
