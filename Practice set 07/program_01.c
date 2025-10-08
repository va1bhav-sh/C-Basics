#include <stdio.h>

int main(){
    int a[]={3,4,5,6,7,3,5,8,3,9};
    int*ptr=&a[0];
    printf("The value at address %u is %d",ptr+2,*(ptr+2));
    return 0;
}