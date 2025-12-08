#include<stdio.h>
int main() {
char name[50];
 printf("Enter your name: ");
 scanf("%[A-Z,a-z ]", name); 
 printf("Name: %s\n", name);
 return 0;
}
