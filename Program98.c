#include <stdio.h>

int main() {
    int fact = 1, i = 1;
    
    do {
        fact = fact * i;
        i++;
    } while (i <= 5);
    
    printf("Factorial of 5 = %d\n", fact);
    
    return 0;
}