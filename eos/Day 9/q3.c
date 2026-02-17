//Find max number of child processes that can be created on Linux using C program? Hint: use fork() in
//inﬁnite loop (wisely).

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>


int main() {  
	int ret,cnt = 0;
	while(1) { //while loop ends
		ret = fork();

		if(ret == -1) {
			printf("Fork Failed\n");
	        // sleep(5);
		//	_exit(1);
			 break;

		}

		else if(ret == 0) {
			sleep(1);
			_exit(0);
		}

		else {
			cnt++;
			printf("Child count: %d\n", cnt);
			
		}
	} //while loop ends
	
//	while(1) {
		int n,i=1;
		while (waitpid(-1, &n, 0) > 0)
		{
			/* code */
			printf("%d Exit Status: %d\n",i, WEXITSTATUS(n));
			i++;
		}
//	} 
	return 0;
} //main function ends  
