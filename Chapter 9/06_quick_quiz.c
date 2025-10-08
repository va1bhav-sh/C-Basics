#include <stdio.h>
#include <string.h>

struct employee {
    int code;
    float salary;
    char name[20];
};
void show(struct employee e);//Function Prototype
void show(struct employee e){//Function Definition
     printf("Code = %d\nSalary = %.2f\nName = %s\n",e.code,e.salary,e.name);
}

int main(){  
    struct employee e1;
    e1.code=45;
    e1.salary=45322.5;
    strcpy(e1.name,"Vaibhav");
show(e1);
    return 0;
}