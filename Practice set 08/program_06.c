#include <stdio.h>
#include <string.h>
int main(){
    char str[]="Pain of discipline is better than pain of regret.";
    for (int i = 0; i < strlen(str); i++)
    {
        str[i]=str[i]+1;
    }
    printf("%s\n",str);
    
    return 0;
}