
#include <stdio.h>
#include <string.h>
int main() {
    char str[20] = "Hello";
    char rev[20];
    int len = strlen(str);
    
    for (int i = 0; i < len; i++)
        rev[i] = str[len - 1 - i];
    rev[len] = '\0';
    
    printf("Reversed: %s\n", rev);
    return 0;
}
