//From a parent process (A) create a child process (B). The child (B) in turn creates new child process (C)
//and it (C) in turn create new child (D). All these processes should run concurrently for 5 seconds and
//cleaned up properly upon termination.

#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/wait.h>


int main() 
{  //process A area
	int ret_b = 0, ret_c = 0, ret_d = 0;
	ret_b = fork(); //create process B

	if(ret_b == 0) 
	{  //process B area starts
			ret_c = fork(); //create process C

		if(ret_c == 0) 
		{   //process C  area starts
			ret_d = fork(); //create process D

			if(ret_d == 0)  //process D
			{
				for(int i=1; i<=5; i++)
				{
 					printf("Process D: %d\n", i);
					sleep(1);
				}
				_exit(7);  //exit from process D
			} //process D area ends

			else 
			{ 
				//process C
					for(int i=1; i<=5; i++) 
					{  //print process C
						printf("Process C: %d\n", i);
						sleep(1);
					}
				int n_d;
				waitpid(ret_d, &n_d, 0);  // read exit status of wait of process D
				printf("Exit status from process D: %d\n", WEXITSTATUS(n_d));
				_exit(6); // exit from process C
			}
		} 
		
		//process C area ends
		else 
		{ //process B
			for(int i=1; i<=5; i++) 
			{    //print process B
				printf("Process B: %d\n", i);
				sleep(1);
			}
			int n_c;
			waitpid(ret_c, &n_c, 0); //read exit status of process C
			printf("Exit status from process C: %d\n", WEXITSTATUS(n_c));
			_exit(5); //exit from process B
		}
	}
	  //process B area ends;

	else 
	{  //process A 

		for(int i=1; i<=5; i++) 
		{      //print in process A 
			printf("Process A: %d\n", i);
			sleep(1);
		}
		int n_b;
		waitpid(ret_b,&n_b, 0);
		printf("Exit status from process B: %d\n", WEXITSTATUS(n_b));


	}
	return 0;
} 
