#include <stdio.h>

// Function Prototype
int fibonacci(int n);

// Function Definition
int fibonacci(int n) {
    if (n == 0) {
        return 0; // F(0)
    } else if (n == 1 ||n==2) {
        return 1; // F(1),F(2)
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;
    printf("Enter the position of the Fibonacci series (n): ");
    scanf("%d", &n);

    if (n < 0) {
        printf("Please enter a non-negative integer.\n");
    } else {
        printf("Fibonacci number at position %d is: %d\n", n, fibonacci(n));
    }

    return 0;
}

