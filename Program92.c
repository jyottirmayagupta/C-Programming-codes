#include <stdio.h>

int main() {
    int x = 5, y = 15, z = 10;
    
    if (x > y) {
        if (x > z) {
            printf("x is largest\n");
        }
    } else if (y > z) {
        printf("y is largest\n");
    } else {
        printf("z is largest\n");
    }
    
    return 0;
}