#include <stdio.h>

int main(){
    FILE*ptr;
    ptr = fopen("vaibhav.txt","a");
    int num=345;
    char c='V';
        char str[20] = "My name is vaibhav"; 
    fprintf(ptr,"%d\n",num);
    fprintf(ptr,"%c\n",c);
    fprintf(ptr,"%s",str);
    fclose(ptr);
    return 0;
}