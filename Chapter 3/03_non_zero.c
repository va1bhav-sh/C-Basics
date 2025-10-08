#include <stdio.h>

int main(){
    if(1){
        printf("This if is excecuted!\n");
    }
     if(2345){
        printf("This if is also excecuted!\n");
    }
     if(2.74){
        printf("This if is also excecuted!\n");
    }
     if('c'){
        printf("This character inside if is also excecuted!\n");
    }
     if(0){
        printf("I am zero - I am not excecuted!\n");
    }
    return 0;
}