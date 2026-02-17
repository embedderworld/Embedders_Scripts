//Write a program to ﬁnd the size of the pipe buﬀer.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() { //main function
	int pid,ret_pipe;
	int arr[2];
	char buffer[1] = "a";
	ret_pipe = pipe(arr);
	int cnt = 0;

	if (ret_pipe < 0) {
		printf("ret_pipe failed():");
		_exit(10);
	}

	pid = fork();
	if(pid == 0) {  //child process
		 while(1) {
		 	cnt++;
			write(arr[1], buffer, sizeof(buffer));
			printf("cnt: %d\n", cnt);
		 }

	} //child process ends

	int n;
	waitpid(pid, &n, 0);
	printf("Exit status: %d\n", WEXITSTATUS(n));
	return 0;
} //main function ends
