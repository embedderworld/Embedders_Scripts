#include<stdio.h>

// int fgetc(FILE *stream);
//		stream - FILE pointer of opened file
//		returns character read from file or  EOF on end of file or error

int main(void)
{
	char ch;

	//1. open the file for reading
	FILE* fp = fopen("file1.txt", "r");

	printf("File contents : ");
	//2. read data from file
	while((ch = fgetc(fp)) != EOF)
		printf("%c", ch);
	printf("\n");

	//3. close the file
	fclose(fp);

	return 0;
}




















