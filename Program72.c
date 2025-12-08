
#include <stdio.h>
int main() {
    float f;
    double d;
    printf("Enter a float: ");
    scanf("%f", &f);
    printf("Enter a double: ");
    scanf("%lf", &d);
    printf("Float: %f, Double: %lf\n", f, d);
    return 0;
}
