#include <stdio.h>

int main(){
     
    /*if(age>18){
        printf("You can drive");
    }
    else {
        printf("You can't drive");
    }*/
   int age =15;
   if(age>66){
    printf("You can drive and you are an older citizen");
   }
    else if (age>40){
    printf("You can drive and you are an elder");
    }
    else if (age<18){
        printf("You cant drive");
    }
    else{
         printf("You cannot dirve");
    }

    
   

    return 0;
}