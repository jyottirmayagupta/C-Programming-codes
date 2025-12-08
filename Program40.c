
#include <stdio.h>
int main() {
    int choice;
    do {
        printf("1.Hello 2.Exit\n");
        scanf("%d", &choice);
        if (choice == 1)
            printf("Hello World!\n");
    } while (choice != 2);
    return 0;
}
