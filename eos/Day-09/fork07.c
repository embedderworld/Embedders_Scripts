#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>

int main(void)
{
	int ret, s;
	printf("program started\n");
	ret = fork();
	if(ret == 0){
		for(int i = 1 ; i <= 5 ; i++){
			printf("child : i = %d\n", i);
			sleep(1);
		}
	}
	else{
		for(int i = 1 ; i <= 10 ; i++){
			printf("parent : i = %d\n", i);
			sleep(1);
			if(i == 5)
				wait(&s);
		}
	}
	printf("program finished\n");
	return 0;
}

