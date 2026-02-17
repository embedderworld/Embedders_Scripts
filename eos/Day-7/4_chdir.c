#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>

//change directory
int main(int argc, char *argv[])
{
	// path - argv[1]
	// err check

	char buf[256];

	//use to get current working directory
	getcwd(buf, sizeof(buf));
	printf("pwd = %s\n", buf);//print curr dir

	//here we change dir
	int ret = chdir(argv[1]);
	if(ret != 0)
	{
		perror("chdir() failed");
		exit(-1);
	}
	printf("Present working directory is changed\n");	
	
	//use to get current working directory
	getcwd(buf, sizeof(buf));
	printf("pwd = %s\n", buf);//print changed dir
	return 0;
}

















