#include <stdio.h>
#include <string.h>

int main() {
    int students = 5;
    int nameLength = 20;
    char names[students][nameLength];
    printf("Enter names of five students:\n");
    inputNames(names, students, nameLength);
    printf("Names of students:\n");
    printNames(names, students, nameLength);
    sortNames(names, students, nameLength);
    printf("Sorted names of students:\n");
    printNames(names, students, nameLength);
    return 0;
}

void inputNames(char names[][20], int students, int nameLength) {
    for(int i = 0; i < students; i++) {
        printf("Enter name of student %d: ", i + 1);
        fgets(names[i], nameLength, stdin);
        names[i][strcspn(names[i], "\n")] = 0; // remove newline character
    }
}

void printNames(char names[][20], int students, int nameLength) {
    for(int i = 0; i < students; i++) {
        printf("Student %d: %s\n", i + 1, names[i]);
    }
}

void sortNames(char names[][20], int students, int nameLength) {
    char temp[20];
    for(int i = 0; i < students - 1; i++) {
        for(int j = i + 1; j < students; j++) {
            if(strcmp(names[i], names[j]) > 0) {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }
}