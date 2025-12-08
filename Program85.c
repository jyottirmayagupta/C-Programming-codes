
#include <stdio.h>
int main() {
    float balance, withdraw;
    printf("Enter balance and withdrawal amount: ");
    scanf("%f %f", &balance, &withdraw);
    
    if (withdraw <= balance - 500)
        printf("Withdrawal Successful. Remaining: %.2f\n", balance - withdraw);
    else
        printf("Withdrawal Denied. Insufficient Balance.\n");
    return 0;
}
