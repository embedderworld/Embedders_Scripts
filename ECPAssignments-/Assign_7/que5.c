#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void inputStudentNames(char **studentNames, int maxStudents, int maxNameLength);
void printStudentNames(char **studentNames, int maxStudents);
void sortStudentNames(char **studentNames, int maxStudents);
void freeStudentNames(char **studentNames, int maxStudents);

int main() {
    int maxStudents = 5;
    int maxNameLength = 50;

    char **studentNames = (char **)malloc(maxStudents * sizeof(char *));
    if (studentNames == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return 1;
    }

    inputStudentNames(studentNames, maxStudents, maxNameLength);
    printf("Unsorted student names:\n");
    printStudentNames(studentNames, maxStudents);

    sortStudentNames(studentNames, maxStudents);
    printf("Sorted student names:\n");
    printStudentNames(studentNames, maxStudents);

    freeStudentNames(studentNames, maxStudents);
    free(studentNames);

    return 0;
}

void inputStudentNames(char **studentNames, int maxStudents, int maxNameLength) {
    for (int i = 0; i < maxStudents; i++) {
        studentNames[i] = (char *)malloc(maxNameLength * sizeof(char));
        if (studentNames[i] == NULL) {
            fprintf(stderr, "Memory allocation failed\n");
            exit(1);
        }
        printf("Enter name of student %d: ", i + 1);
        fgets(studentNames[i], maxNameLength, stdin);
        studentNames[i][strcspn(studentNames[i], "\n")] = 0;
    }
}

void printStudentNames(char **studentNames, int maxStudents) {
    for (int i = 0; i < maxStudents; i++) {
        printf("Student %d: %s\n", i + 1, studentNames[i]);
    }
}

void sortStudentNames(char **studentNames, int maxStudents) {
    for (int i = 0; i < maxStudents - 1; i++) {
        for (int j = i + 1; j < maxStudents; j++) {
            if (strcmp(studentNames[i], studentNames[j]) > 0) {
                char *temp = studentNames[i];
                studentNames[i] = studentNames[j];
                studentNames[j] = temp;
            }
        }
    }
}

void freeStudentNames(char **studentNames, int maxStudents) {
    for (int i = 0; i < maxStudents; i++) {
        free(studentNames[i]);
    }
}