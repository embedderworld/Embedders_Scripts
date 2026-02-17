#include<stdio.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <stdlib.h>
#include <unistd.h>


int main(int argc , char * argv[])
{
	int fs,fd;
	//        a.txt
	//open source file / dest file
	fs = open(argv[1],O_RDONLY);
	if(  fs  == -1  )
	{
		printf("Srs file not open..\n");
		exit(1);
	}

	fd=open(argv[2] , O_CREAT | O_WRONLY , 0777 );

	printf("fs = %d  fd = %d \n",fs,fd);

	if( fd == -1  )
	{
		printf("Dest file not open...\n");
		exit(1);
	}
	//----------------------------------------------------------

	//read data from source file
	char buff[512];
	int cnt;
	while ( (cnt=read(fs, buff, sizeof(buff))) !=  0 )
	{ 
		printf("cnt = %d \n",cnt);
		write( fd, buff, cnt );
	}
			  
	//write on dest file

//--------------------------------------------------------------------
	//close both file

	close(fd);
	close(fs);
	printf("File copied sucsesssfully....\n");
}


