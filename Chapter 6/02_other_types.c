#include <stdio.h>

int main()
{
    char i = 'a';
    char *i1 = &i;
    float k = 87.3;
    float *k1 = &k;
    printf("The adresss of i is %p\n", &i);
    printf("The adresss of i is %p\n", i1);
    printf("The adresss of k is %p\n", k1);
    
    return 0;
}