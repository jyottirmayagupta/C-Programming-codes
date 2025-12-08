
#include <stdio.h>
int main() {
    int choice;
    printf("1.Vanilla 2.Chocolate 3.Strawberry 4.Mango\n");
    printf("Enter choice: ");
    scanf("%d", &choice);
    
    switch(choice) {
        case 1: printf("Vanilla - Sweet and classic!\n"); break;
        case 2: printf("Chocolate - Rich and tasty!\n"); break;
        case 3: printf("Strawberry - Fresh and fruity!\n"); break;
        case 4: printf("Mango - King of fruits!\n"); break;
        default: printf("Invalid choice!\n");
    }
    return 0;
}
