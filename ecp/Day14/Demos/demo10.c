#include<stdio.h>

int main(void)
{
	char arr[4][5] = {"DESD", "DAC", "DMC", "DBDA"};

	printf("arr = %u\n", arr);

	//printf("arr[0] = %u\n", arr[0]);
	//printf("arr[1] = %u\n", arr[1]);
	//printf("arr[2] = %u\n", arr[2]);
	//printf("arr[3] = %u\n", arr[3]);

	char (*ptr)[5] = arr;

	printf("ptr = %u\n", ptr);

	for(int i = 0 ; i < 4 ; i++)
		printf("ptr + %d = %u\n", i, ptr + i);

	for(int i = 0 ; i < 4 ; i++)
		//printf("arr[%d] = %s\n", i, ptr + i);
		printf("arr[%d] = %s\n", i, *(ptr + i));

	return 0;
}




















