#include <stdio.h>

int main(){
    int n;
    int product = 1;
    printf("Enter number:");
    scanf("%d",&n);
    for (int i = 1; i<=n ; i++)
    {
      product = product*i;
    }
    printf("The factorial of given number is %d\n",product);
    
    return 0;
}