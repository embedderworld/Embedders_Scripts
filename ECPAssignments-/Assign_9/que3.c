#include <stdio.h>
#include <string.h>

void copy_file_line_by_line(FILE *src, FILE *dst) {
    char line[1024]; 
    while (fgets(line, sizeof(line), src) != NULL) {
        fputs(line, dst); 
    }
}

int main() {
    FILE *src, *dst;

    src = fopen("source.txt", "r");
    if (src == NULL) {
        printf("Could not open source file\n");
        return 1;
    }

    dst = fopen("destination.txt", "w");
    if (dst == NULL) {
        printf("Could not open destination file\n");
        fclose(src);
        return 1;
    }

    copy_file_line_by_line(src, dst);

    fclose(src);
    fclose(dst);

    printf("Contents of the destination file:\n");
    dst = fopen("destination.txt", "r");
    char line[1024];
    while (fgets(line, sizeof(line), dst) != NULL) {
        printf("%s", line); 
    }
    fclose(dst);

    return 0;
}