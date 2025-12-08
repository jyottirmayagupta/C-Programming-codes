#include <stdio.h>

int main() {
    int m = 1;
    
    do {
        int k = 1;
        do {
            printf("%d ", k);
            k++;
        } while (k <= 2);
        printf("\n");
        m++;
    } while (m <= 2);
    
    return 0;
}