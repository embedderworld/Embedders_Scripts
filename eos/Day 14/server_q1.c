//The client process send two numbers to the server process via one ﬁfo. The server process calculate
//the sum and return via another ﬁfo. The client process print the result.

#include <stdio.h>
#include <string.h>
#include <string.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>


int main() {
	int fd = open("/tmp/myfifo", O_RDONLY); //opening myfifo

	if (fd < 0 ) {
		perror("open failed(): ");
		_exit(10);
	}

	int buffer[2];
	int res = 0;

	read(fd, buffer, sizeof(buffer));
	close(fd);  //closing myfifo

	fd = open("/tmp/myfifo1", O_WRONLY); //opening myfifo1
	if (fd < 0){
		perror("open for myfifo1 failed(): ");
		_exit(1);
	}

	printf("num 1:  %d\n", buffer[0]);
	printf("num 2:  %d\n", buffer[1]);

	for(int i=0; i<2; i++)
	res = res + buffer[i];

	write(fd, &res, sizeof(res));
	close(fd); //closeing myfifo1

	return 0;

} //main function ends
