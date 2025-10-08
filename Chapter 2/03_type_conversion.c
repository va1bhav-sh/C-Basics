#include <stdio.h>

int main(){
    float a = 9.0;
    int b = 2;
    float c = a/b;
    int d = 6.7;//here we have to use float bcs int does not store 0.7 thats why it is showing 6 only
    printf("The value of a/b is %f\n", c);
    printf("The value of d is %d", d);
    return 0;
}


