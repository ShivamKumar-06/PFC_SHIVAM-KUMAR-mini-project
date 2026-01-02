#include <stdio.h>
//shivam kumar,11758
int main() {
    float balance = 10000.0;  
    float withdraw;

    printf("Current Balance: %.2f\n", balance);
    printf("Enter withdrawal amount: ");
    scanf("%f", &withdraw);

   
    if (withdraw > 0) {
       
        if (withdraw <= balance) {
            balance = balance - withdraw;
            printf("Withdrawal successful!\n");
            printf("Updated Balance: %.2f\n", balance);
        } else {
            printf("Error: Insufficient balance.\n");
        }
    } else {
        printf("Error: Withdrawal amount must be positive.\n");
    }

    return 0;
}
/*
Current Balance: 10000.00
Enter withdrawal amount: 2500
Withdrawal successful!
Updated Balance: 7500.00
*/