#include<stdio.h>

// int fseek(FILE *stream, long offset, int whence);
//		stream - FILE pointer
//		offset - number of bytes to be moved
//		whence - from where want to change position
//				SEEK_SET - from starting
//				SEEK_CUR - from current position
//				SEEK_END - from end

int main(void)
{
	char ch;

	FILE *fp = fopen("letters.txt", "r");

	while((ch = fgetc(fp)) != 'K')
		printf("%c", ch);
	
	//fseek(fp, 5, SEEK_SET);
	//fseek(fp, -5, SEEK_END);
	//fseek(fp, -5, SEEK_CUR);
	fseek(fp, 5, SEEK_CUR);


	while((ch = fgetc(fp)) != EOF)
		printf("%c", ch);
	fclose(fp);

	return 0;
}




















