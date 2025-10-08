#include <stdio.h>

int main(){
int a=4,b=5,c=3,d=3;
if(a>b&&a>c&&a>d){
    printf("a is greatest of all");
}
else if(b>a&&b>c&&b>d)
{
    printf("b is greatest of all");
}
else if(d>a&&d>c&&d>b)
{
    printf("b is greatest of all");
}
else if(c>a&&c>b&&c>d)
{
    printf("c is greatest of all");
}


    return 0;
}