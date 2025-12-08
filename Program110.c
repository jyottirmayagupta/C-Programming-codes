#include <stdio.h>

int main() {
    int count = 0, num = 1;
    
    while (count < 5) {
        if (num % 2 == 0) {
            printf("%d\n", num);
            count++;
        }
        num++;
    }
    
    return 0;
}