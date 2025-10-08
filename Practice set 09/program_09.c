#include <stdio.h>

struct Date {
    int mm;
    int dd;
    int yyyy;
};

// Function Prototype
int compare(struct Date d1, struct Date d2);

// Function Definition
int compare(struct Date d1, struct Date d2) {
    if ((d1.yyyy == d2.yyyy) && (d1.mm == d2.mm) && (d1.dd == d2.dd)) {
        return 0;  // Dates are equal
    }
    if (d1.yyyy > d2.yyyy) {
        return 1;  // d1 is later than d2
    } else if (d1.yyyy < d2.yyyy) {
        return -1; // d1 is earlier than d2
    } else if (d1.mm > d2.mm) {
        return 1;  // d1 is later than d2 based on month
    } else if (d1.mm < d2.mm) {
        return -1; // d1 is earlier than d2 based on month
    } else if (d1.dd > d2.dd) {
        return 1;  // d1 is later than d2 based on day
    } else if (d1.dd < d2.dd) {
        return -1; // d1 is earlier than d2 based on day
    }
    return 0;  // Default case (although not strictly needed, ensures no undefined behavior)
}

int main() {
    struct Date d1 = {12, 4, 2154};  // Date 1: 12-Apr-2154
    struct Date d2 = {12, 8, 2154};  // Date 2: 12-Aug-2154

    // Compare the two dates and print the result
    int result = compare(d1, d2);
    printf("%d\n", result);

    return 0;
}
