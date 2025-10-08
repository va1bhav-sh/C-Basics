#include <stdio.h>
#include <string.h>

struct employee {
    int code;
    float salary;
    char name[20];
};

int main() {
    // Initializing a structure at the time of declaration
    struct employee e1 = {101, 50000.50, "John"};
// The string "John" is automatically copied into e1.name
//But when you directly initialize a structure with a string literal, the assignment happens automatically without needing strcpy.
    printf("Employee 1 details:\n");
    printf("Code: %d\n", e1.code);
    printf("Salary: %.2f\n", e1.salary);
    printf("Name: %s\n", e1.name);

    return 0;
}
