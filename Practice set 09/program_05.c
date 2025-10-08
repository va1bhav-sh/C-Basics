#include <stdio.h>
typedef struct c
{
    int real;
    int imaginary;

} Complex;

int main()
{
    Complex a = {3, 5};
    printf("The value of complex number is %d+%di\n", a.real, a.imaginary);
    return 0;
}