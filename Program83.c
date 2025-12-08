
#include <stdio.h>
int main() {
    int age, cibil;
    float income;
    printf("Enter age, income, CIBIL: ");
    scanf("%d %f %d", &age, &income, &cibil);
    if (age >= 21 && income >= 25000 && cibil >= 700)
        printf("Eligible for Loan\n");
    else
        printf("Not Eligible\n");
    return 0;
}
