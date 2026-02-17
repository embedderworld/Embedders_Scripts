#include<stdio.h>

// int fprintf(FILE *stream, const char *format, ...);
//		stream - FILE pointer
//		format - format string
//		...

int main(void)
{
	int num = 10;
	char ch = 'A';
	double d = 3.142;
	char *str = "sunbeam";

	//1. open the file in write mode
	FILE *fp = fopen("file3.txt", "w");

	//2. write data into file
	fprintf(fp, "%d %c %lf %s\n", num, ch, d, str);

	//3. close the file
	fclose(fp);

	return 0;
}




















