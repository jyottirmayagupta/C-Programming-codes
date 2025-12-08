
#include <stdio.h>
int max(int a, int b) {
    return (a > b) ? a : b;
}
int main() {
    printf("Maximum: %d\n", max(15, 25));
    return 0;
}
