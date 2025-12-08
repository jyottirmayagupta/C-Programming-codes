#include <stdio.h>

int main() {
    int sum = 0, num = 1;
    
    while (num <= 10) {
        sum = sum + num;
        num++;
    }
    
    printf("Sum = %d\n", sum);
    
    return 0;
}