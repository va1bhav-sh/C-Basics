#include <stdio.h>

void modifyValue(int x) { //Function Definition
    x = 10; // Change the value of x inside the function
}

int main() {
    int num = 5;
    printf("Before function call: num = %d\n", num);
    
    modifyValue(num); // Pass num to the function
    printf("After function call: num = %d\n", num); // num remains unchanged
    
    return 0;
}
