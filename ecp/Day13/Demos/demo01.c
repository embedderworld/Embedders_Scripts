#include<stdio.h>
#include<string.h>

int main(void)
{
	char str[] = "Good Morning !!!";

	char *ptr = strtok(str, " n");

	do{
		printf("ptr = %s\n", ptr);
		ptr = strtok(NULL, " n");
	}while(ptr != NULL);

	return 0;
}




















