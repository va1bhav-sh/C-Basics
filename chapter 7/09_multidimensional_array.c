#include <stdio.h>

int main() {
    // Declare a 2D array (3 rows and 4 columns)
    int matrix[3][4] = {
        {1, 2, 3, 4},    // First row
        {5, 6, 7, 8},    // Second row
        {9, 10, 11, 12}  // Third row
    };

    // Print elements of the 2D array
    for (int i = 0; i < 3; i++) {           // Loop through rows
        for (int j = 0; j < 4; j++) {       // Loop through columns
            printf("%d ", matrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
