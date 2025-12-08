
#include <stdio.h>
int main() {
    int age;
    char grade;
    float marks;
    printf("Enter age, grade, marks: ");
    int ok = scanf("%d %c %f", &age, &grade, &marks);
    if (ok == 3) {
        printf("Age: %d, Grade: %c, Marks: %.2f\n", age, grade, marks);
    } else {
        printf("Invalid input\n");
    }
    return 0;
}
