#include <stdio.h>

typedef struct {
    int id;
    char name[50];
    float grade;
} Student;
void write_student_record(FILE *fp, Student student) {
    fprintf(fp, "%d %s %.2f\n", student.id, student.name, student.grade);
}
void read_student_record(FILE *fp, Student *student) {
    fscanf(fp, "%d %s %f", &student->id, student->name, &student->grade);
}

int main() {
    Student student1 = {87298, "Hardik", 87.43};
    Student student2;
    FILE *fp = fopen("students.txt", "w");
    if (fp == NULL) {
        printf("Could not open file\n");
        return 1;
    }
    write_student_record(fp, student1);
    fclose(fp);

    fp = fopen("students.txt", "r");
    if (fp == NULL) {
        printf("Could not open file\n");
        return 1;
    }

    read_student_record(fp, &student2);
    printf("ID: %d, Name: %s, Grade: %.2f\n", student2.id, student2.name, student2.grade);
    fclose(fp);

    return 0;
}