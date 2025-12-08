#include <stdio.h>
#include <string.h>

#define SUBJECTS 5  // Total number of subjects

struct Student {
    int roll;
    char name[50];
    int age;
    float marks[5];
    float total;
    float average;
};

void addStudent();
void viewStudents();
void searchStudent();
void updateStudent();
void deleteStudent();
float calculateTotal(float marks[], int n);
void removeNewline(char str[]);

float calculateTotal(float marks[], int n) {
    float sum = 0;
    for (int i = 0; i < n; i++)
        sum += marks[i];
    return sum;
}

void removeNewline(char str[]) {
    size_t len = strlen(str);
    if (len > 0 && str[len - 1] == '\n')
        str[len - 1] = '\0';
}

int main() {
    int choice;
    while (1) {
        printf("\n============================================\n");
        printf("      STUDENT RECORD MANAGEMENT SYSTEM\n");
        printf("============================================\n");
        printf("1. Add Student Record\n");
        printf("2. View All Students\n");
        printf("3. Search Student by Roll Number\n");
        printf("4. Update Student Record\n");
        printf("5. Delete Student Record\n");
        printf("0. Exit\n");
        printf("--------------------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar();

        switch (choice) {
            case 1: addStudent(); break;
            case 2: viewStudents(); break;
            case 3: searchStudent(); break;
            case 4: updateStudent(); break;
            case 5: deleteStudent(); break;
            case 0:
                printf("\nThank you for using Student Record System!\n");
                return 0;
            default:
                printf("\nInvalid choice! Please try again.\n");
        }

        printf("\nPress Enter to continue...");
        getchar();
    }
    return 0;
}

void addStudent() {
    FILE *fp = fopen("students.txt", "a");
    if (!fp) {
        printf("\nError: Could not open file.\n");
        return;
    }

    struct Student s;
    printf("\nEnter Roll Number: ");
    scanf("%d", &s.roll);
    getchar();

    FILE *check = fopen("students.txt", "r");
    struct Student temp;
    int exists = 0;
    if (check) {
        while (fscanf(check, "%d|%49[^|]|%d|%f|%f\n",
                      &temp.roll, temp.name, &temp.age,
                      &temp.total, &temp.average) == 5) {
            if (temp.roll == s.roll) {
                exists = 1;
                break;
            }
        }
        fclose(check);
    }

    if (exists) {
        printf("\nRoll number already exists!\n");
        fclose(fp);
        return;
    }

    printf("Enter Name: ");
    fgets(s.name, sizeof(s.name), stdin);
    removeNewline(s.name);

    printf("Enter Age: ");
    scanf("%d", &s.age);

    for (int i = 0; i < SUBJECTS; i++) {
        printf("Enter Marks for Subject %d: ", i + 1);
        scanf("%f", &s.marks[i]);
    }

    s.total = calculateTotal(s.marks, SUBJECTS);
    s.average = s.total / SUBJECTS;

    fprintf(fp, "%d|%s|%d|%.2f|%.2f\n", s.roll, s.name, s.age, s.total, s.average);
    fclose(fp);

    printf("\n✅ Student record added successfully!\n");
}

void viewStudents() {
    FILE *fp = fopen("students.txt", "r");
    if (!fp) {
        printf("\nNo records found.\n");
        return;
    }

    struct Student s;
    int count = 0;

    printf("\n=============================================================\n");
    printf(" %-8s | %-20s | %-5s | %-10s | %-10s\n", "ROLL", "NAME", "AGE", "TOTAL", "AVERAGE");
    printf("-------------------------------------------------------------\n");

    while (fscanf(fp, "%d|%49[^|]|%d|%f|%f\n",
                  &s.roll, s.name, &s.age, &s.total, &s.average) == 5) {
        printf(" %-8d | %-20s | %-5d | %-10.2f | %-10.2f\n",
               s.roll, s.name, s.age, s.total, s.average);
        count++;
    }

    if (count == 0)
        printf(" No student records available.\n");

    printf("=============================================================\n");
    fclose(fp);
}

void searchStudent() {
    FILE *fp = fopen("students.txt", "r");
    if (!fp) {
        printf("\nNo records found.\n");
        return;
    }

    int roll, found = 0;
    struct Student s;

    printf("\nEnter Roll Number to search: ");
    scanf("%d", &roll);

    while (fscanf(fp, "%d|%49[^|]|%d|%f|%f\n",
                  &s.roll, s.name, &s.age, &s.total, &s.average) == 5) {
        if (s.roll == roll) {
            printf("\n🎯 Record Found:\n");
            printf("---------------------------------\n");
            printf("Roll Number : %d\n", s.roll);
            printf("Name        : %s\n", s.name);
            printf("Age         : %d\n", s.age);
            printf("Total Marks : %.2f\n", s.total);
            printf("Average     : %.2f\n", s.average);
            printf("---------------------------------\n");
            found = 1;
            break;
        }
    }

    if (!found)
        printf("\nRecord not found!\n");

    fclose(fp);
}

void updateStudent() {
    FILE *fp = fopen("students.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    if (!fp || !temp) {
        printf("\nError: Could not open files.\n");
        return;
    }

    int roll, found = 0;
    struct Student s;

    printf("\nEnter Roll Number to update: ");
    scanf("%d", &roll);
    getchar();

    while (fscanf(fp, "%d|%49[^|]|%d|%f|%f\n",
                  &s.roll, s.name, &s.age, &s.total, &s.average) == 5) {
        if (s.roll == roll) {
            printf("\nEnter New Name: ");
            fgets(s.name, sizeof(s.name), stdin);
            removeNewline(s.name);

            printf("Enter New Age: ");
            scanf("%d", &s.age);

            for (int i = 0; i < SUBJECTS; i++) {
                printf("Enter Marks for Subject %d: ", i + 1);
                scanf("%f", &s.marks[i]);
            }

            s.total = calculateTotal(s.marks, SUBJECTS);
            s.average = s.total / SUBJECTS;
            found = 1;
        }
        fprintf(temp, "%d|%s|%d|%.2f|%.2f\n",
                s.roll, s.name, s.age, s.total, s.average);
    }

    fclose(fp);
    fclose(temp);

    if (found) {
        rename("temp.txt", "students.txt");
        printf("\n✅ Record updated successfully!\n");
    } else {
        printf("\nRecord not found!\n");
    }
}

void deleteStudent() {
    FILE *fp = fopen("students.txt", "r");
    FILE *temp = fopen("temp.txt", "w");
    if (!fp || !temp) {
        printf("\nError: Could not open files.\n");
        return;
    }

    int roll, found = 0;
    struct Student s;

    printf("\nEnter Roll Number to delete: ");
    scanf("%d", &roll);

    while (fscanf(fp, "%d|%49[^|]|%d|%f|%f\n",
                  &s.roll, s.name, &s.age, &s.total, &s.average) == 5) {
        if (s.roll != roll)
            fprintf(temp, "%d|%s|%d|%.2f|%.2f\n",
                    s.roll, s.name, s.age, s.total, s.average);
        else
            found = 1;
    }

    fclose(fp);
    fclose(temp);

    if (found) {
        rename("temp.txt", "students.txt");
        printf("\n✅ Record deleted successfully!\n");
    } else {
        printf("\nRecord not found!\n");
    }
}
