#include <sys/stat.h>
#include <stdio.h>
#include <stdlib.h>

//chmmod cmd using chmod() system call internally 

int main()
{
	int ret;
	/*
		chmod("a.txt", 0777);
		arg1 : file path
		arg2 : Permission/flag
	*/
	ret = chmod("a.txt", 0777);
	if( ret != 0)
	{
		perror("chmod Command fail");
		exit(1);
	}
	printf("Permission change sucssefully...\n");
	return 0;
}
