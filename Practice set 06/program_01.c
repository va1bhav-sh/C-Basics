#include <stdio.h>

int main(){
    int i=6;
    int*ptr=&i;
    printf("The address of the operator is %u\n",&i);
    printf("The value of i is %d\n",*ptr);
    printf("The value of i is %d\n",*(&i));
    return 0;
}