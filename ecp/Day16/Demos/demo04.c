#include<stdio.h>

// int fputs(const char *s, FILE *stream);
//		s - address of string which is to be written in file
//		stream - FILE pointer
//		returns non negative on success or EOF on error

int main(void)
{
	char *str[] = {"PG-DESD", "PG-DAC", "PG-DMC", "PG-DBDA", "PG-DITISS", "PreCAT"};

	//1. open file into write mode
	FILE *fp = fopen("file2.txt", "w");

	//2. write data into file
	for(int i = 0 ; i < 6 ; i++)
		fputs(str[i], fp);

	//3. close the file
	fclose(fp);

	printf("Data is written successfully into file\n");

	return 0;
}




















