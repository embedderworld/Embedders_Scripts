#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/wait.h>
#include <string.h>
#include <signal.h>
#include <stdbool.h>

void my_signal_handler(int sig ) 
{
	if(sig == SIGCHLD) 
	{
		int n;
		wait(&n);
//		printf("Exit status from interrup function: %d\n", WEXITSTATUS(n));
	}
	return ;

}//my_signal_handler function ends

int main(int n, char *argc[] ) 
{ //main function

	char cmd[512];
	int ret;
	char *exec_cmd[512];
	bool find_ap = false;
	signal(SIGINT, my_signal_handler);
	signal(SIGCHLD, my_signal_handler);

	while(1) {   //while loop for bash

		int i=0;
		find_ap = false;
		printf("-------------------------cmd>: ");
		gets(cmd);
		//scanf("%[^\n]s", cmd);
		//scanf("%*c");
		char *ptr;	    

		ptr = strtok(cmd, " ");
		exec_cmd[i++] = ptr;

		while(ptr!=NULL) {
			ptr = strtok(NULL, " ");
			if( ptr != NULL  &&(strcmp(ptr, "&") != 0))
				exec_cmd[i++] = ptr;

			if( (ptr != NULL)  && (strcmp(ptr, "&") == 0))
				find_ap = true;

			else  if( (ptr != NULL)  &&(strcmp(ptr, " ") != 0) && find_ap) 
			{
				find_ap = false;
			}

		}
		exec_cmd[i] = NULL;


//		printf("find_ap :%d\n", find_ap);
		ret = fork();
		if(ret == 0) 
		{
			//sleep(1);
			int ret_exec = execvp(exec_cmd[0], exec_cmd);

			if(ret_exec < 0) 
			{
				if(!strcmp(exec_cmd[0], "exit"))
					_exit(10);
				perror("Execvp failed(): ");
				_exit(1);
			}

		}
		else if (find_ap == 0)
		{
			int sub_wait;
			waitpid(ret, &sub_wait, 0);
		//	printf("Exit status: %d\n", WEXITSTATUS(sub_wait));
			if(WEXITSTATUS(sub_wait) == 10)
				_exit(0);
		}  

	} //while loop ends

	return 0;
} 
