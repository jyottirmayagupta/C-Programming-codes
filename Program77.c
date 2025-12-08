
#include <stdio.h>
int main() {
    int d, m, y;
    printf("Enter date (dd-mm-yyyy): ");
    scanf("%d-%d-%d", &d, &m, &y);
    printf("Date: %d-%d-%d\n", d, m, y);
    return 0;
}
