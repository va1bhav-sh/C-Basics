#include <stdio.h>
//Function Prototype
float g=9.8;
float force(float mass);
//Function Defintion
float force(float mass){
    return mass*g;
}
int main(){
    int m=45;
    printf("The force of attraction on a body of mass %d kg exerted by earth is %f",m,force(m));//Recalling Function
    return 0;
}