#include <stdio.h>

int main(){
    int n; int i=1;
    int product = 1;
    printf("Enter number:");
    scanf("%d",&n);
    while (i<=n)
    {
        product *= i;
        i++;
    }
    printf("The factorial of a given number is %d\n",product);
    return 0;
}