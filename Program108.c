#include <stdio.h>

int main() {
    int i = 0;
    
    do {
        if (i % 2 == 0) {
            printf("%d is even\n", i);
        }
        i++;
    } while (i < 10);
    
    return 0;
}