#include <stdio.h>

int main() {
    int n;
    
    for (n = 1; n <= 5; n++) {
        if (n == 1) {
            printf("First\n");
        } else if (n == 2) {
            printf("Second\n");
        } else if (n == 3) {
            printf("Third\n");
        } else if (n == 4) {
            printf("Fourth\n");
        } else {
            printf("Fifth\n");
        }
    }
    
    return 0;
}