#include <stdio.h>
#include <string.h>

void copy_file_line_by_line(FILE *src, FILE *dst) {
    char line[1024]; 
    while (fgets(line, sizeof(line), src) != NULL) {
        fputs(line, dst); 
    }
}

int main(int argc, char *argv[]) {
    if (argc != 3) {
        printf("Usage: %s <source_file> <target_file>\n", argv[0]);
        return 1;
    }

    FILE *src, *dst;

    src = fopen(argv[1], "r");
    if (src == NULL) {
        printf("Could not open source file %s\n", argv[1]);
        return 1;
    }

    dst = fopen(argv[2], "w");
    if (dst == NULL) {
        printf("Could not open target file %s\n", argv[2]);
        fclose(src);
        return 1;
    }

    copy_file_line_by_line(src, dst);

    fclose(src);
    fclose(dst);

    printf("Contents of the target file:\n");
    dst = fopen(argv[2], "r");
    char line[1024];
    while (fgets(line, sizeof(line), dst) != NULL) {
        printf("%s", line); 
    }
    fclose(dst);

    return 0;
}