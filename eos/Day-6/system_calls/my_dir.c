#include<stdio.h>
#include<sys/types.h>
#include<dirent.h>
#include<stdlib.h>



/*
	-Dir operation
		-opendir
		-readdir
		-close
*/

int main(int argc , char *argv[])
{

	DIR *dp;
	printf("argc : %d \n",argc);
	dp=opendir(argv[1] );
	if (dp == NULL)
	{
		printf("opendir falied ...\n");
		exit(1);
	}
	//--------------------------------------------------------
	struct dirent *ent;

	while (   (ent=readdir(dp))  != NULL )
	{
		printf("Inode : %lu \n",ent->d_ino);
		printf("Name  : %s \n",ent->d_name);
	}
	//------------------------------------------------------------

	int ret=closedir(dp);
	if( ret == 0)
	{
		printf("dir closed sucsessfully..\n");
	}
	else
	{	
		printf("dir not closed sucsessfully..\n");
	}

	return 0;
}
