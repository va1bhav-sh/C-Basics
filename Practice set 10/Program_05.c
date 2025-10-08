#include <stdio.h>

int main(){
    FILE*ptr;
    int num;
    ptr=fopen("int.txt","r");
    fscanf(ptr,"%d",&num);
    printf("%d\n",num);
    fclose(ptr);
    ptr=fopen("int.txt","w");
    fprintf(ptr,"%d",2*num);
     printf("Text has been written .\n");
    fclose(ptr);
    return 0;
}