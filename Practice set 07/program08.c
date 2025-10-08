#include <stdio.h>

int main(){
    int n1,n2,n3;  
    printf("Enter n1 n2 n3 :\n");
    // scanf("%d %d %d",&n1,&n2,&n3);You should first input the values using scanf,
    //  and then assign those values to the mul[] array.
    scanf("%d %d %d",&n1,&n2,&n3);
    int arr[3][10];
    int mul[]={n1,n2,n3};
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 10; j++)
        {
            arr[i][j]=mul[i]*(j+1);
        }
        
    }
    for (int i = 0; i < 3; i++)
    {
        printf("The multiplication table of %d is:\n",mul[i]);
        
    for (int j = 0; j < 10; j++)
    {
        printf("%d x %d = %d\n",mul[i],j+1,arr[i][j]);
        
    }
    printf("\n");
    
    }
    return 0;
}