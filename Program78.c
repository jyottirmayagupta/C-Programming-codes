
#include <stdio.h>
int main() {
    int h, min, s;
    printf("Enter time (hhmmss): ");
    scanf("%2d%2d%2d", &h, &min, &s);
    printf("Time: %d:%d:%d\n", h, min, s);
    return 0;
}
