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

void searchroll(const struct Student students[], int count, int roll_number) {
    for (int i = 0; i < count; i++) {
        if (students[i].roll_number == roll_number) {
            printf("\nStudent found:\n");
            printf("Roll Number: %d\n", students[i].roll_number);
            printf("Name: %s\n", students[i].name);
            printf("Marks: %.2f\n", students[i].marks);
            return;
        }
    }
    printf("Student with roll number %d not found.\n", roll_number);
}

void searchname(const struct Student students[], int count, const char *name) {
    for (int i = 0; i < count; i++) {
        if (strcmp(students[i].name, name) == 0) {
            printf("\nStudent found:\n");
            printf("Roll Number: %d\n", students[i].roll_number);
            printf("Name: %s\n", students[i].name);
            printf("Marks: %.2f\n", students[i].marks);
            return;
        }
    }
    printf("Student with name '%s' not found.\n", name);
}

int main() {
    int num_students;

    printf("Enter the number of students: ");
    scanf("%d", &num_students);
    getchar();

    struct Student students[num_students];

    acceptarray(students, num_students);

    printarray(students, num_students);

    int roll_number_to_search;
    printf("Enter roll number to search: ");
    scanf("%d", &roll_number_to_search);
    searchroll(students, num_students, roll_number_to_search);

    char name_to_search[100];
    printf("Enter name to search: ");
    getchar();
    fgets(name_to_search, sizeof(name_to_search), stdin);
    size_t len = strlen(name_to_search);
    if (len > 0 && name_to_search[len - 1] == '\n') {
        name_to_search[len - 1] = '\0';
    }
    searchname(students, num_students, name_to_search);

    return 0;
}