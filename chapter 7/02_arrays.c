#include <stdio.h>

int main(){
    int marks[5];
     printf("Enter the marks of 5 students\n");
    // scanf("%d",&marks[0]);
    // scanf("%d",&marks[1]);
    // scanf("%d",&marks[2]);
    // scanf("%d",&marks[3]);
    // scanf("%d",&marks[4]);
    // printf("The value at index 0 and 1 is %d %d",marks[0],marks[1]);
    for ( int i = 0; i < 5; i++)
    {
        scanf("%d",&marks[i]);
    }
    for (int i = 0; i < 5; i++)
    {
        printf("The value of marks at the index %d %d\n",i,marks[i]);
    }
    
    
    return 0;
}