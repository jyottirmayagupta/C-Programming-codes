#include <stdio.h>
int main() {
int age;
float marks;
char name[30];
 printf("Enter your name: ");
 scanf(" %[^\n]", name);
 printf("Enter your age: ");
 scanf(" %d", &age);
 printf("Enter your marks: ");
 scanf(" %f", &marks);
 printf("\n--- Student Info ---\n");
 printf("Name: %s\n", name);
 printf("Age: %d\n", age);
 printf("Marks: %.2f\n", marks);
 return 0;
}
