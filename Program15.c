#include<stdio.h>

int main() {

int age;
char name[50];
printf("Enter your age: ");
scanf("%d", &age);
printf("Enter your name: ");
scanf(" %[^\n]", name);
printf("Hello %s, you are %d years old\n", name, age);
return 0;

}

