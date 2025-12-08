#include<stdio.h>

int main() {

int age;
char name[20];
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter your name: ");
scanf(" %19s", name);
printf("Your name is: %s\n", name);
printf("Your age is: %d\n", age);
return 0;

}
