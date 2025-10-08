#include <stdio.h>
int strlen(char str[]){
int i=0;
while(str[i]!='\0'){
    i++;
}
return i;
}
void mystrcpy(char target[],char source[]){
    for (int i = 0; i < strlen(source); i++)
    {
        target[i]=source[i];
    }
    target[strlen(source)]='\0';
}

int main(){
    char source[]="vaibhav";
    char target[30];
    mystrcpy(target,source);
    printf("%s %s",source,target);
    return 0;
}