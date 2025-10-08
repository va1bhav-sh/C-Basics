#include <stdio.h>

int main() {
    // Pointer to the file
    FILE *ptr;

    // Open the file "table.txt" in write mode ("w")
    ptr = fopen("table.txt", "w");

    // Check if the file was opened successfully
    if (ptr == NULL) {
        printf("Error opening the file!\n");
        return 1;  // Exit with error status
    }

    // Number for which we want to print the multiplication table
    int n = 13;

    // Loop to write the multiplication table to the file
    for (int i = 1; i <= 10; i++) {
        fprintf(ptr, "%d X %d = %d\n", n, i, n * i);
       // fprintf(ptr, "%c", '\n'); To add a new line

    }

    // Close the file after writing
    fclose(ptr);

    printf("Multiplication table of %d has been written to table.txt\n", n);

    return 0;
}
