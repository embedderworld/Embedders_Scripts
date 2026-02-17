#include<stdio.h>

// Run : ./demo06.out <src file> <dest file>
// src file - argv[1]
// dest file - argv[2]

int main(int argc, char *argv[])
{
	char str[16];

	//1. open src file in read node and dest file in write
	FILE *sfp = fopen(argv[1], "r");
	FILE *dfp = fopen(argv[2], "w");

	//2. read from source file and write into destination file
	while((fgets(str, sizeof(str), sfp)) != NULL)
		fputs(str, dfp);

	//3. close both the files
	fclose(sfp);
	fclose(dfp);

	printf("File is copied successfully\n");
	return 0;
}




















