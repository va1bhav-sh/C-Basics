#include <stdio.h>

// Function to calculate the sum and average
void calculateSumAndAverage(int *a, int *b, int *sum, float *average) {
    *sum = *a + *b;             // Calculate sum
    *average = (float)(*sum) / 2; // Calculate average (cast sum to float for accurate result)
}

int main() {
    int x = 10, y = 20;         // Two numbers
    int sum;                     // Variable to hold sum
    float average;               // Variable to hold average

    // Call function to calculate sum and average
    calculateSumAndAverage(&x, &y, &sum, &average);

    // Print the results
    printf("The sum of %d and %d is: %d\n", x, y, sum);
    printf("The average of %d and %d is: %.2f\n", x, y, average);

    return 0;
}
 