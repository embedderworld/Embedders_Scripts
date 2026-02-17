#include<stdio.h>

int main(int argc, char *argv[])
{
	printf("argc = %d\n", argc);

	printf("argv[0] = %s\n", argv[0]);
	printf("argv[1] = %s\n", argv[1]);
	printf("argv[2] = %s\n", argv[2]);
	printf("argv[3] = %s\n", argv[3]);
	printf("argv[4] = %s\n", argv[4]);

	printf("-------------------\n");
	for(int i = 0 ; i < argc ; i++)
		printf("%s\t", argv[i]);
	printf("\n");

	return 0;
}




















