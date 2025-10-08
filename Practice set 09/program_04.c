#include <stdio.h>
#include <string.h>

typedef  struct employee
{
    int code;
    float salary;
    char name[20];
} Emp;

int main()
{
    Emp e1, e2;
    Emp* ptr = &e1;
    e1.code = 66;
    e2.code = 77;
    strcpy(e1.name, "vaibhav");
    e1.salary = 4535.43;
    e2.salary = 4352.34;
    strcpy(e2.name, "ansh");
    printf("%d %.2f %s\n",e1.code,e1.salary,e1.name);
    printf("%d %.2f %s\n",(*ptr).code,(*ptr).salary,(*ptr).name);
    printf("%d %.2f %s\n",ptr->code,ptr->salary,ptr->name);
    
    return 0;
}