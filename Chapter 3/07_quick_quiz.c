#include <stdio.h>

int main(){
    int marks=55 ;
    if(marks>=90 && marks<=100 ){
        printf("Grade A");
    }
    else if(marks>=80 && marks<=90 ){
        printf("Grade B");
            }
            else if(marks>=70 && marks<=80){
                printf("Grade C");
            }
            else if (marks>=60 && marks<=70){
            printf("Grde D");
            }
            else if(marks<60){
                printf("Fail");
            }
    return 0;
}