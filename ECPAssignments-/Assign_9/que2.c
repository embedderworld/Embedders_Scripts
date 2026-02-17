#include <stdio.h>
void copy_file(FILE *src, FILE *dst) {
    char ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dst);
    }
}

int main() {
    FILE *src, *dst;
    src = fopen("02_Source.txt", "r");
    if (src == NULL) {
        printf("Could not open source file\n");
        return 1;
    }
    dst = fopen("02_Destination.txt", "w");
    if (dst == NULL) {
        printf("Could not open destination file\n");
        fclose(src);
        return 1;
    }
    copy_file(src, dst);
    fclose(src);
    fclose(dst);
    printf("Contents of the destination file:\n");
    dst = fopen("02_Destination.txt", "r");
    char ch;
    while ((ch = fgetc(dst)) != EOF) {
        printf("%c", ch);
    }
    fclose(dst);
    printf("\nEnter data to write to destination file: ");
    char data[100];
    fgets(data, sizeof(data), stdin);
    dst = fopen("02_Destination.txt", "a"); 
    fprintf(dst, "%s", data);
    fclose(dst);
    printf("Updated contents of the destination file:\n");
    dst = fopen("02_Destination.txt", "r");
    while ((ch = fgetc(dst)) != EOF) {
        printf("%c", ch); 
    }
    fclose(dst);

    return 0;
}