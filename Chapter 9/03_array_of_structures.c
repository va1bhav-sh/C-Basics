#include <stdio.h>
#include <string.h>

struct employee {
    int code;
    float salary;
    char name[20];
};

int main() {
    // Declare an array of 3 employees
    struct employee employees[3];

    // Input data for 3 employees
    for (int i = 0; i < 3; i++) {
        printf("Enter details for employee %d:\n", i + 1);
        printf("Enter employee code: ");
        scanf("%d", &employees[i].code);

        printf("Enter employee salary: ");
        scanf("%f", &employees[i].salary);

        printf("Enter employee name: ");
        scanf("%s", employees[i].name);
    }

    // Display employee details
    printf("\nEmployee Details:\n");
    for (int i = 0; i < 3; i++) {
        printf("\nEmployee %d:\n", i + 1);
        printf("Code: %d\n", employees[i].code);
        printf("Salary: %.2f\n", employees[i].salary);
        printf("Name: %s\n", employees[i].name);
    }

    return 0;
}
