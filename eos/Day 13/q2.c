//The child process send two numbers to the parent process via pipe. The parent process calculate the
//sum and return via another pipe. The child process print the result and exit. The parent process wait
//for completion of the child and then exit.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>


int main() { //main function start
	int pid, sum ,res=0;
	int pipe1[2] , pipe2[2];
	pid = fork();
	int buffer[2];
	if (pipe(pipe1) == -1 || pipe(pipe2) == -1) {
		perror("pipe command failed(): ");
		_exit(10);
	}

	if(pid == 0) {  //child process execution content
		for(int i=0; i<2; i++) {
			printf("Enter %d. Num: ", i+1);
			scanf("%d", &buffer[i]);
		}


		//write data to parent
		write(arr[1], buffer, sizeof(buffer));

		//close the write
		close(arr[1]);

		//read result from parent
		read(arr[0], &sum, sizeof(sum));
		printf("Sum: %d\n", sum);
		//close the read
		close(arr[0]);
		_exit(0);

	} //child process execution content ends

	else {  //parent process execution content
		int out_buffer[2];
	//read data from child
	printf("Waiting for data: ");
	read(arr[0], out_buffer, sizeof(out_buffer));
	printf("Received data from the buffer\n");
	close(arr[0]);

	//calculate sum of received data
	for(int i=0; i<2; i++) {
		res = res + out_buffer[i];
		printf("parent: %d\n", out_buffer[i]);
	}

	//write data to child
	write(arr[1], &res ,sizeof(res));
	close(arr[1]);

	}  //parent process execution content ends

	int n;
	waitpid(-1, &n, 0);

	return 0;
}
