#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swap(char **a, char **b) {
    char *temp = *a;
    *a = *b;
    *b = temp;
}

void sortNames(char **argv, int argc) {
    int i, j;
    for (i = 1; i < argc - 1; i++) {
        for (j = i + 1; j < argc; j++) {
            if (strcmp(argv[i], argv[j]) > 0) {
                swap(&argv[i], &argv[j]);
            }
        }
    }
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        printf("Usage: %s <name1> <name2> ...\n", argv[0]);
        return 1;
    }
    sortNames(argv, argc);
    printf("List of names in sorted order:\n");
    for (int i = 1; i < argc; i++) {
        printf("%d. %s\n", i, argv[i]);
    }
    return 0;
}