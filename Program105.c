#include <stdio.h>

int main() {
    int n = 5, i, product = 1;
    
    for (i = 1; i <= n; i++) {
        product = product * i;
    }
    
    printf("Factorial of %d = %d\n", n, product);
    
    return 0;
}