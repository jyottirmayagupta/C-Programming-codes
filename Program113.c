#include <stdio.h>

int main() {
    int a = 5, b = 10, c;
    
    if (a > b) {
        c = a;
    } else {
        c = b;
    }
    
    printf("Maximum = %d\n", c);
    
    return 0;
}