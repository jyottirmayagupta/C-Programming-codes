
#include <stdio.h>
int main() {
    char fullname[100];
    printf("Enter your full name: ");
    scanf("%99[^\n]", fullname);
    printf("Name: %s\n", fullname);
    return 0;
}
