#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};
int main()
{
    struct employee e1, e2, e3;
    printf("Enter employee 1 code:\n");
    e1.code;
    scanf("%d", &e1.code);
    e1.salary;
    printf("Enter employee 2 salary:\n");
    scanf("%f", &e1.salary);
    printf("Enter name:\n");
    scanf("%s", e1.name);
    printf("employee 1:\nCode = %d Salary = %.2f Name = %s\n", e1.code, e1.salary, e1.name);
    printf("Enter employee 2 code:\n");
    e2.code;
    scanf("%d", &e2.code);
    e2.salary;
    printf("Enter employee 2 salary:\n");
    scanf("%f", &e2.salary);
    printf("Enter name:\n");
    scanf("%s", e2.name);
    printf("employee 2:\nCode = %d Salary = %.2f Name = %s\n", e2.code, e2.salary, e2.name);
    printf("Enter employee 3 code:\n");
    e3.code;
    scanf("%d", &e3.code);
    e3.salary;
    printf("Enter employee 3 salary:\n");
    scanf("%f", &e3.salary);
    printf("Enter name:\n");
    scanf("%s", e3.name);
    printf("employee 3:\nCode = %d Salary = %.2f Name = %s\n", e3.code, e3.salary, e3.name);

    return 0;
}