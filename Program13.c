#include<stdio.h>

int main() {
    char sentence[50];
    printf("Enter a sentence: ");
    scanf("%[^,]", sentence);
    printf("Your sentence: %s\n", sentence);
    return 0;
}

