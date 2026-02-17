#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

//here we are using unlink() system call to remove a file
// unlink() system call is used to remove a file from the filesystem

// rm  - unlink() system call
int main(int argc , char *argv[] )
{
	
	int ret= unlink(argv[1]);
	if(ret == -1 )
	{
		printf("unlink sys call is failed...\n");
	}
	printf("File removed : %s \n",argv[1]);
	return 0;
}


