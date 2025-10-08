#include <stdio.h>

int main() {
    int n, isPrime = 1; // Assume the number is prime initially

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    // Check for edge cases
    if (n <= 1) {
        isPrime = 0; // Numbers less than or equal to 1 are not prime
    } else {
        // Check for factors from 2 to n-1
        for (int i = 2; i < n; i++) {
            if (n % i == 0) {
                isPrime = 0; // Found a divisor, not a prime
                break; // No need to check further
            }
        }
    }

    // Output the result
    if (isPrime) {
        printf("%d is a prime number.\n", n);
    } else {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}