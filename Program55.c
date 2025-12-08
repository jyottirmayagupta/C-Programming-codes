
#include <stdio.h>
#include <string.h>
int main() {
    char str[20], rev[20];
    printf("Enter string: ");
    scanf("%s", str);
    
    int len = strlen(str);
    for (int i = 0; i < len; i++)
        rev[i] = str[len - 1 - i];
    rev[len] = '\0';
    
    if (strcmp(str, rev) == 0)
        printf("Palindrome\n");
    else
        printf("Not Palindrome\n");
    return 0;
}
