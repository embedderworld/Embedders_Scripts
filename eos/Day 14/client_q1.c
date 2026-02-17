//The client process send two numbers to the server process via one ﬁfo. The server process calculate
//the sum and return via another ﬁfo. The client process print the result.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>


int main() {
	int fd = open("/tmp/myfifo", O_WRONLY); //opening myfifo

	if (fd < 0) {
		perror("open failed(): ");
		_exit(10);
	}

	int buffer[2];
	int res;

	for(int i=0; i<2; i++) {
		printf("Enter num 1: ");
		scanf("%d", &buffer[i]);
	}

	write(fd, buffer, sizeof(buffer));
	close(fd); //closeing myfifo

	fd = open("/tmp/myfifo1", O_RDONLY); //opening myfifo1
	if (fd < 0) {
		perror("open failed(): ");
		_exit(10);
	}
	read(fd, &res, sizeof(res));
	printf("Sum : %d\n", res);
	close(fd); //closeing myfifo1


	return 0;
} //main function ends
