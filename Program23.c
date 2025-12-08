#include<stdio.h>

int main() {
 int a = 5, b = 123, c = 4567;
 printf("Numbers without alignment:\n");
 printf("%d %d %d\n", a, b, c);
 printf("\nNumbers with width 5:\n");
 printf("%10d %8d %7d\n", a, b, c);
 return 0;
}
