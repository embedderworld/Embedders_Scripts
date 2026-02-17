#include <stdio.h>
#include <string.h>

int main() {

    struct Student {
        int roll_number;
        char name[100];
        float marks;
    };
    
    struct Student student;
    printf("Enter roll number: ");
    scanf("%d", &student.roll_number);
    getchar(); 

    printf("Enter name: ");
    fgets(student.name, sizeof(student.name), stdin);
    size_t len = strlen(student.name);
    if (len > 0 && student.name[len - 1] == '\n') {
        student.name[len - 1] = '\0';
    }

    printf("Enter marks: ");
    scanf("%f", &student.marks);
    printf("\nStudent Information:\n");
    printf("Roll Number: %d\n", student.roll_number);
    printf("Name: %s\n", student.name);
    printf("Marks: %.2f\n", student.marks);

    return 0;
}
