#include<stdio.h>
#include<unistd.h>

int main(void)
{
	int ret;
	printf("program started\n");
	ret = fork();
	printf("Returned value of fork = %d\n", ret);
	printf("program finished\n");
	return 0;
}

