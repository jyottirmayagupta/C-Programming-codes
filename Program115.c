#include <stdio.h>

int main() {
    int num = 20;
    
    if (num > 0) {
        if (num % 2 == 0) {
            printf("%d is positive even\n", num);
        } else {
            printf("%d is positive odd\n", num);
        }
    } else if (num < 0) {
        printf("%d is negative\n", num);
    } else {
        printf("Number is zero\n");
    }
    
    return 0;
}