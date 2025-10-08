#include <stdio.h>
int strlen(char str[]){
    int i = 0;
    while (str[i] != '\0'){ 
        i++;
    }
    return i;
}
int main(){
char str[]="vaibhav sharma";
printf("The length of the string is:%d\n",strlen(str));
    return 0;
}
