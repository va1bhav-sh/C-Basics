#include <stdio.h>

int main() {
    int n, i = 1;

    printf("Enter a positive integer: ");
    scanf("%d", &n);

    

    // Print first n natural numbers
    do {
        printf("%d\n", i);
        i++;
    } while (i <= n);

    return 0;
}