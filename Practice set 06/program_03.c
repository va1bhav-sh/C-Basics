#include <stdio.h>
void change(int*a);
void change(int*a){
    *a=*a*10;
}
int main(){
    int i=4;
    printf("The value of i is %d\n",i);
    change(&i);
    printf("The value of i is %d\n",i);
    return 0;
}