#include <stdio.h>

int main()
{
    FILE *ptr;
    ptr = fopen("salary_name.txt", "w");

    // Check if file was successfully opened
    if (ptr == NULL) {
        printf("Error opening file.\n");
        return 1;  // Exit if file couldn't be opened
    }
    char name1[20];
    int salary1;
    char name2[20];
    int salary2;
    printf("Enter name of Employee 1\n");
    scanf("%s", name1); 
    printf("Enter salary  of employee 1\n");
    scanf("%d", &salary1);
    printf("Enter name of Employee 2\n");
    scanf("%s", name2);
    printf("Enter salary  of employee 2\n");
    scanf("%d", &salary2);
    fprintf(ptr, "%s,%d\n",name1, salary1);
    fprintf(ptr, "%s,%d\n",name2, salary2);
    printf("Text has been written .\n");
    fclose(ptr);
    return 0;
}