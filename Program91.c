#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;
    
    if (a < b) {
        if (b < c) {
            printf("a < b < c\n");
        }
    }
    
    return 0;
}