#include <stdio.h>
typedef struct vector//Use of typedef
{
    int i;
    int j;
}V;
V sumvector(V v1,V v2);//Fnction Prototype
V sumvector(V v1,V v2){//Function Definition
    V v3={v1.i+v2.i,v1.j+v2.j};
    return v3;
}
int main(){
    V v1={1,2};
    V v2={5,6};
    V v3=sumvector(v1,v2);
    printf("The value of vector v3 is %di+%dj\n",v3.i,v3.j);
    
    return 0;
}