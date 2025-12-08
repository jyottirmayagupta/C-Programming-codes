#include <stdio.h>

int main() {
    int num = 1;
    
    while (num <= 10) {
        if (num % 2 == 0) {
            printf("%d is even\n", num);
        } else {
            printf("%d is odd\n", num);
        }
        num++;
    }
    
    return 0;
}