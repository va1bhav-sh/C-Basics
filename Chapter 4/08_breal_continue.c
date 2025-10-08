#include <stdio.h>

int main(){
    int i;
    for(i=1 ;i<19;i++){
       if(i==3){
       // break;// exit the loop now!
            continue; // skip this iteration now
       

       }
        printf("%d\n",i);
    }
    return 0;
}