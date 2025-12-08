
#include <stdio.h>
int main() {
    char ch1, ch2;
    printf("Enter first character: ");
    scanf("%c", &ch1);
    printf("Enter second character: ");
    scanf(" %c", &ch2);
    printf("Characters: %c and %c\n", ch1, ch2);
    return 0;
}
