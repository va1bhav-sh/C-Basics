#include <stdio.h>
#include <string.h>

struct employee
{
    int code;
    float salary;
    char name[10];
};
int main(){
    struct employee e1,e2;
    e1.code=35;
    e2.code=44;
    e1.salary=5448.34;
    e2.salary=43535.24;
    strcpy(e1.name,"Vaibahv");
    //e1.name="vaibhav";
    // This is incorrect
//This is because name is an array of characters (char name[10];), and in C, arrays cannot be 
//assigned values directly after they are declared. The name array will hold a sequence of characters,
 //but you can't assign it directly like you would with an integer or a float.
    strcpy(e2.name,"Ansh");
    printf("employee 1:\n Code = %d\n Salary = %.2f\n Name = %s\n",e1.code,e1.salary,e1.name);
    printf("employee 2:\n Code = %d\n Salary = %.2f\n Name = %s\n",e2.code,e2.salary,e2.name);
    return 0;
}