#include <stdio.h>

int main() {
    int i;
    
    for (i = 1; i <= 5; i++) {
        if (i == 3) {
            printf("Found 3\n");
        } else {
            printf("i = %d\n", i);
        }
    }
    
    return 0;
}