#include <stdio.h>
#include <string.h>

struct Student {
    int roll_number;
    char name[100];
    float marks;
};

void acceptarray(struct Student students[], int count) {
    for (int i = 0; i < count; i++) {
        printf("Enter information for student %d:\n", i + 1);
        printf("Enter roll number: ");
        scanf("%d", &students[i].roll_number);
        getchar();

        printf("Enter name: ");
        fgets(students[i].name, sizeof(students[i].name), stdin);
        size_t len = strlen(students[i].name);
        if (len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }

        printf("Enter marks: ");
        scanf("%f", &students[i].marks);
        getchar();
    }
}

void printarray(const struct Student students[], int count) {
    printf("\nStudent Information:\n");
    for (int i = 0; i < count; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: %d\n", students[i].roll_number);
        printf("Name: %s\n", students[i].name);
        printf("Marks: %.2f\n", students[i].marks);
    }
}

void sortByRollNumber(struct Student students[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (students[i].roll_number > students[j].roll_number) {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
}

void sortByName(struct Student students[], int count) {
    for (int i = 0; i < count - 1; i++) {
        for (int j = i + 1; j < count; j++) {
            if (strcmp(students[i].name, students[j].name) > 0) {
                struct Student temp = students[i];
                students[i] = students[j];
                students[j] = temp;
            }
        }
    }
}

int main() {
    int num_students;

    printf("Enter the number of students: ");
    scanf("%d", &num_students);
    getchar();

    struct Student students[num_students];
    acceptarray(students, num_students);

    printf("\nSorting by roll number:\n");
    sortByRollNumber(students, num_students);
    printarray(students, num_students);

    printf("\nSorting by name:\n");
    sortByName(students, num_students);
    printarray(students, num_students);

    return 0;
}
