
#include <stdio.h>
#include <string.h>
int main(){
        char str[100];
        char ch;
        int found=0;
        printf("Enter a string\n");
        fgets(str,sizeof(str),stdin);
        printf("Enter the character to check\n");
        scanf("%c",&ch);
        for (int i = 0; i < strlen(str); i++)
            {
            if(str[i]==ch){
                found=1;
                break;
            }
        }
        
        if(found){
            printf("The character %c is present",ch);
            
        }else{
            printf("The character %c is not present\n",ch);
            
        }
        
    return 0;
}