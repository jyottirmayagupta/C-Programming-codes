#include <stdio.h>

int main() {
    int x = 15;
    
    if (x > 10) {
        if (x < 20) {
            printf("x is between 10 and 20\n");
        } else {
            printf("x is greater than or equal to 20\n");
        }
    } else {
        printf("x is less than or equal to 10\n");
    }
    
    return 0;
}