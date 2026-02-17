#include<stdio.h>

// char *fgets(char *s, int size, FILE *stream);
//		s - address of buffer where data will be kept after reading
//		size - length of buffer
//		stream - FILE pointer
// 		returns s on success or NULL on error


int main(void)
{
	char str[8];

	//1. open file for reading
	FILE *fp = fopen("file2.txt", "r");

	//2. read data from file
	printf("file contents : \n");
	while((fgets(str, sizeof(str), fp)) != NULL)
		printf("%s\n", str);

	printf("\n");

	//3. close the file
	fclose(fp);
	fp = NULL;
	return 0;
}




















