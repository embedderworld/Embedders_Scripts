#include <stdio.h>
#include <string.h>

struct Student {
    unsigned int roll_number: 16; 
    unsigned int standard: 4;     
    unsigned int gender: 1;      
    unsigned int age: 5;         
    char name[100];
};

void acceptarray(struct Student students[], int count) {
    for (int i = 0; i < count; i++) {
        printf("Enter information for student %d:\n", i + 1);
        printf("Enter roll number: ");
        scanf("%u", &students[i].roll_number);

        printf("Enter standard (1-12): ");
        scanf("%u", &students[i].standard);

        printf("Enter gender (0 for male, 1 for female): ");
        scanf("%u", &students[i].gender);

        printf("Enter age (0-31): ");
        scanf("%u", &students[i].age);

        printf("Enter name: ");
        getchar(); 
        fgets(students[i].name, sizeof(students[i].name), stdin);
        size_t len = strlen(students[i].name);
        if (len > 0 && students[i].name[len - 1] == '\n') {
            students[i].name[len - 1] = '\0';
        }
    }
}

void printarray(const struct Student students[], int count) {
    printf("\nStudent Information:\n");
    for (int i = 0; i < count; i++) {
        printf("\nStudent %d:\n", i + 1);
        printf("Roll Number: %u\n", students[i].roll_number);
        printf("Standard: %u\n", students[i].standard);
        printf("Gender: %s\n", students[i].gender == 0 ? "Male" : "Female");
        printf("Age: %u\n", students[i].age);
        printf("Name: %s\n", students[i].name);
    }
}

int main() {
    int num_students = 3;
    struct Student students[num_students];
    acceptarray(students, num_students);
    printarray(students, num_students);
    return 0;
}