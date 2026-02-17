#include<stdio.h>

// int fscanf(FILE *stream, const char *format, ...);
//		stream - FILE pointer
//		format - format string
//		...

int main(void)
{
	int num;
	char ch;
	double d;
	char str[16];

	//1. open the file in read mode
	FILE *fp = fopen("file3.txt", "r");

	//2. read data into file
	fscanf(fp, "%d %c %lf %s", &num, &ch, &d, str);

	printf("num = %d\n", num);
	printf("ch = %c\n", ch);
	printf("d = %lf\n", d);
	printf("str = %s\n", str);

	//3. close the file
	fclose(fp);

	return 0;
}




















