#include <stdio.h>

int main() {
    int n = 3; // Number of lines in the pattern
    for (int i = 0; i < n; i++) {
        // This loop runs for the number of lines
        // For each line, it calculates the number of stars

        // Calculate the number of stars for the current line
        // (2*i + 1) gives the number of stars
        for (int j = 0; j < 2 * i + 1; j++) {
            printf("*"); // Print a star
        }

        // Move to the next line after printing stars
       // printf("\n");
    }

    return 0;
}
