#include <stdio.h>
#include <stdlib.h>

int main(){
    int n=6;
    int*arr;
    arr=(int*) calloc(n,sizeof(int));
    printf("Enter Integers:\n");
    
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("The Integers are:\n");
    
    for (int i = 0; i < n; i++)
    {
        printf("%d\n",arr[i]);
    }
    
    
    return 0;
}