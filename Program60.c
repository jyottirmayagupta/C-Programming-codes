
#include <stdio.h>
float average(int marks[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += marks[i];
    return sum / n;
}
int main() {
    int marks[3] = {85, 90, 78};
    printf("Average: %.2f\n", average(marks, 3));
    return 0;
}
