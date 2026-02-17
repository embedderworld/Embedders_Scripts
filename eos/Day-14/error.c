#include<stdio.h>
#include<errno.h>
#include<string.h>

int main(void)
{

	FILE *fp = fopen("file.txt", "r");

	printf("errno = %d\n", errno);
	printf("errmsg = %s\n", strerror(errno));

	printf("Our msg : %s\n", strerror(errno));

	return 0;
}
