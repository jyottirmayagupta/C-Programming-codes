
#include <stdio.h>
int main() {
    int choice;
    float area, radius, length, breadth, side, base, height;
    const double PI = 3.14159;
    
    printf("1.Circle 2.Rectangle 3.Square 4.Triangle\n");
    scanf("%d", &choice);
    
    switch(choice) {
        case 1:
            printf("Enter radius: ");
            scanf("%f", &radius);
            area = PI * radius * radius;
            printf("Area: %.2f\n", area);
            break;
        case 2:
            printf("Enter length and breadth: ");
            scanf("%f %f", &length, &breadth);
            area = length * breadth;
            printf("Area: %.2f\n", area);
            break;
        case 3:
            printf("Enter side: ");
            scanf("%f", &side);
            area = side * side;
            printf("Area: %.2f\n", area);
            break;
        case 4:
            printf("Enter base and height: ");
            scanf("%f %f", &base, &height);
            area = 0.5 * base * height;
            printf("Area: %.2f\n", area);
            break;
        default: printf("Invalid choice!\n");
    }
    return 0;
}
