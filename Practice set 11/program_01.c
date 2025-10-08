#include <stdio.h>
#include <stdlib.h>

int main(){
    int n=6;
    int*arr;
    arr=(int*) malloc(n*sizeof(int));
    arr[0]=4;
    arr[1]=5;
    arr[2]=8;
    arr[3]=47;
    arr[4]=44;
    arr[5]=43;
 for (int i = 0; i < 6; i++)
 {
    printf("%d\n",arr[i]);
    
 }
 
    
    return 0;
}