#include <stdio.h>
#include <string.h>

struct Student {
    int roll_number;
    char name[100];
    float marks;
};

void acceptinfo(struct Student *student) {
    printf("Enter roll number: ");
    scanf("%d", &student->roll_number);
    getchar(); 

    printf("Enter name: ");
    fgets(student->name, sizeof(student->name), stdin);
    size_t len = strlen(student->name);
    if (len > 0 && student->name[len - 1] == '\n') {
        student->name[len - 1] = '\0';
    }
    printf("Enter marks: ");
    scanf("%f", &student->marks);
}

void printinfo(const struct Student *student) {
    printf("\nStudent Information:\n");
    printf("Roll Number: %d\n", student->roll_number);
    printf("Name: %s\n", student->name);
    printf("Marks: %.2f\n", student->marks);
}

int main() {
    struct Student student;
    acceptinfo(&student);
    printinfo(&student);
    return 0;
}
