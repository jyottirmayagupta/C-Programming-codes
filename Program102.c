#include <stdio.h>

int main() {
    int p = 10, q = 20, r = 30;
    
    if (p > q) {
        if (p > r) {
            printf("p is greatest\n");
        } else {
            printf("r is greatest\n");
        }
    } else {
        if (q > r) {
            printf("q is greatest\n");
        } else {
            printf("r is greatest\n");
        }
    }
    
    return 0;
}