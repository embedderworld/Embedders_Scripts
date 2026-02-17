#include<stdio.h>

// FILE *fopen(const char *pathname, const char *mode);
//		pathname - path of file
//		mode - mode in which file will be opened
//			 - r, w, a, r+, w+, a+
//			 - rb, wb, ab, rb+, wb+, ab+
//		returns FILE pointer

// int fclose(FILE *stream);
//		stream - FILE pointer returned by fopen
//		returns 0 on success and EOF of failure

//  int fputc(int c, FILE *stream);
//		c - character to be written in file
//		stream - FILE pointer of file in which character will be written
//		returns character on success or EOF on failure


int main(void)
{
	char str[] = "PG-DESD PG-DAC PG-DMC PG-DBDA PG-DITISS preCAT";

	//1. create or open file
	FILE *fp = fopen("file1.txt", "w");

	//2. write data into file
	for(int i = 0 ; str[i] != '\0'; i++)
		fputc(str[i], fp);

	//3. close the file
	fclose(fp);

	printf("Data is written successfully into file\n");

	return 0;
}




















