#include <stdio.h>
int sum(int*a ,int*b);
int sum(int*a ,int*b){
    *a=7;
    return (*a+*b);
}
int main(){
    int x=6;
    int y=3;
    printf("The sum of x and y is %d\n",sum(&x,&y));
    
    return 0;
}