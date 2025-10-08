#include <stdio.h>

// Function to create and take input for a 2D array
void create_2d_array(int rows, int cols, int array[rows][cols]) {
    // Loop through each row and column to take input
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("Enter element at position (%d, %d): ", i , j );
            scanf("%d", &array[i][j]);
        }
    }
}

// Function to display the 2D array
void display_2d_array(int rows, int cols, int array[rows][cols]) {
    printf("The 2D Array is:\n");
    // Loop through each row and column to display the array
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%d\t", array[i][j]);  // Print each element with a tab space
        }
        printf("\n");  // After printing each row, move to the next line
    }
}

// Main function
int main() {
    int rows, cols;
    
    // Ask the user for the dimensions of the array
    printf("Enter the number of rows: ");
    scanf("%d", &rows);
    
    printf("Enter the number of columns: ");
    scanf("%d", &cols);
    
    // Declare a 2D array with the given number of rows and columns
    int array[rows][cols];
    
    // Create and take input for the 2D array
    create_2d_array(rows, cols, array);
    
    // Display the 2D array
    display_2d_array(rows, cols, array);
    
    return 0;
}


