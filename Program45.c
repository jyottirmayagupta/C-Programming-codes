
#include <stdio.h>
int main() {
    int n = 1;
start:
    printf("%d ", n);
    n++;
    if (n <= 5)
        goto start;
    printf("\n");
    return 0;
}
