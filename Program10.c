#include <stdio.h>
int main() {
 char name[50];
 printf("Enter full name: ");
 scanf("%[^\\n]", name); 
 printf("You entered: %s\n", name);
 return 0;
}
