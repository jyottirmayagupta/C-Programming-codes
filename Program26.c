#include <stdio.h>

int main() {
    int height;
    printf("Enter your height in cm: ");
    scanf("%d", &height);

    if (height >= 120) {
        printf("1\n");  
    } else {
        printf("0\n");  
    }

    return 0;
}
