#include <stdio.h>

int main(){
    int i=3;
    i=i+3;
    printf("The value of i is %d\n",i);
    
    printf("The value of i is %d\n",i++);
    printf("The value of i is %d\n",i);
    // i +=2; // Same as i = i + 2;
   

    // i++ prints i first and then increments i (Post increment Operator)
    // ++i increments i first and then prints i (Post increment Operator)

    return 0;
}