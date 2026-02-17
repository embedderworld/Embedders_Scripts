#include<stdio.h>
#include<unistd.h>

int main(void)
{
	int ret;
	printf("program started\n");
	ret = fork();
	if(ret == 0){
		printf("child : Returned value of fork = %d\n", ret);
		for(int i = 1 ; i <= 300 ; i++){
			printf("child : i = %d\n", i);
		}
	}
	else{
		printf("parent : Returned value of fork = %d\n", ret);
		for(int i = 1 ; i <= 300 ; i++){
			printf("parent : i = %d\n", i);
		}
	}
	printf("program finished\n");
	return 0;
}

