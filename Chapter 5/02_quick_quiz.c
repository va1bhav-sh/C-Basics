#include <stdio.h>
//Function Prototype
void Good_morning();
void Good_afternoon();
void Good_night();
//Function Definition
void Good_morning(){
    printf("Good Morning\n");
}
    void Good_afternoon(){
    printf("Good Afternoon\n");
    }
    void Good_night (){
    printf("Good Night\n");
}
int main(){
    Good_morning();
    Good_afternoon();
    Good_night();
    return 0;
}