#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

//here we are using link() system call to create a hard link
//link() system call takes two arguments
//1. path of the file to be linked
//2. path of the new link to be created
//link() returns 0 on success and -1 on failure
int main(int argc , char *argv[])
{
	
	printf("argc = %d \n",argc);
	printf("arg1 : %s arg2 : %s \n",argv[1],argv[2]);
	int ret =link(argv[1] ,argv[2]);
	if(ret == -1 )
	{
		printf("Syslink is Falied : ./.out path1 path2 \n");
		exit(1);
	}

	printf("hard link created succsessfully.........\n");

	return 0;
}
