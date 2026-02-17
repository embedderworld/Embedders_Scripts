#include <stdio.h>

struct Student {
    int roll_number;
    char name[100];
    int standard;
    union {
        char grade;      
        float percentage;
    } result;
};

void acceptarray(struct Student students[], int count) {
    for (int i = 0; i < count; i++) {
        printf("Enter information for student %d:\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &students[i].roll_number);
        getchar();

        printf("Enter name: ");
        fgets(students[i].name, 100, stdin);
        size_t len = strlen(students[i].name);
        if (len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }

        printf("Enter standard (1-12): ");
        scanf("%d", &students[i].standard);

        if (students[i].standard <= 4) {
            printf("Enter grade (A/B/C): ");
            scanf(" %c", &students[i].result.grade);
        } else {
            printf("Enter percentage: ");
            scanf("%f", &students[i].result.percentage);
        }
        getchar();
    }
}

void printarray(const struct Student students[], int count) {
    printf("\nStudent Information:\n");
    for (int i = 0; i < count; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: %d\n", students[i].roll_number);
        printf("Name: %s\n", students[i].name);
        printf("Standard: %d\n", students[i].standard);
        if (students[i].standard <= 4) {
            printf("Grade: %c\n", students[i].result.grade);
        } else {
            printf("Percentage: %.2f\n", students[i].result.percentage);
        }
    }
}

int main() {
    int num_students = 3;
    struct Student students[num_students];
    acceptarray(students, num_students);
    printarray(students, num_students);
    return 0;
}