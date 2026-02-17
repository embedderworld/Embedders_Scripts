#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
//symlink sts call
//Here we are creating a symbolic link
//The first argument is the target file and the second argument is the symbolic link name

int main(int argc , char *argv[])
{
	
	int ret=symlink(argv[1],argv[2]);
	if ( ret == -1 )
	{
		printf("Symlink is falied \n");
		exit(1);
	}
	
	printf("symlink created sucsesfully...\n");

	return 0;
}
