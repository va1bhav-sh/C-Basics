#include <stdio.h>
#include <string.h>

struct bankacc {
    long long int accno;   // Account number as long long int
    char name[56];         // Account holder's name
    char ifsc[12];         // IFSC code
    float balance;         // Balance in the account
};

int main() {
    struct bankacc a1;    // Declare the bank account variable
    
    // Assign values to the structure fields
    a1.accno = 484724728478257LL;  // Use long long int for large account number
    strcpy(a1.name, "Vaibhav");    // Copy account holder name
    strcpy(a1.ifsc, "DGFH345435"); // Copy IFSC code
    a1.balance = 18880.34;         // Assign account balance
    
    // Print the account details with proper formatting
    printf("% lld %s %s %.2f\n", a1.accno, a1.name, a1.ifsc, a1.balance);
    
    return 0;
}
