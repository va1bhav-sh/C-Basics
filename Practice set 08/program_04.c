#include <stdio.h>

char* slice(char str[], int m, int n) {
    // Ensure that the slice indices are valid
    if (m < 0 || n < 0 || m > n) {
        return NULL; // Return NULL if indices are invalid
    }

    // Calculate the length of the substring we need
    int length = n - m + 1;
    
    // Declare a fixed-size array for the sliced string
    static char result[100];  // Adjust size as needed (e.g., 100 characters)

    // Copy the sliced part of the string
    int j = 0;
    for (int i = m; i <= n; i++) {
        result[j++] = str[i];
    }

    // Null-terminate the new string
    result[j] = '\0';

    return result;
}

int main() {
    char str[] = "Harry bhai";
printf("%s\n",slice(str,1,7));
    
    return 0;
}

