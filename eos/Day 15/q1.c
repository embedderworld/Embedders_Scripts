//Parent continously prints Sunbeam and Child continously prints Infotech. They should keep printing
//them one after another (not simultaneously).


#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/sem.h>
#include <unistd.h>
#include <signal.h>
#include <sys/types.h>
#include <sys/wait.h>

#define SEM_KEY 0x1234


void my_sig_handler(int sig) {
	int n;
	waitpid(-1, &n, 0);
	return;
}

union semun {
	int val;
	struct semid_ds *buf;
	unsigned short *array;
	struct seminfo *__buf;
};

int main() {
	int semid, pid, ret;
	struct sigaction sa;
	memset(&sa, 0, sizeof(struct sigaction));
	sa.sa_handler = my_sig_handler;
	ret = sigaction(SIGCHLD, &sa, NULL);
//	ret = sigaction(SIGINT, &sa, NULL);

	struct sembuf ops[1];

	//1. Create sem object
	semid = semget(SEM_KEY, 1, IPC_CREAT | 0644);
	if (semid < 0){
		perror("semget() failed: ");
		semctl(semid, 0, IPC_RMID);
		_exit(1);
	}

	//2. Initialize semaphore
	union semun su;
	su.val = 1;
	int sem_ret = semctl(semid, 0, SETVAL, su);
	if (sem_ret < 0 ) {
		perror("semctl() failed: ");
		semctl(semid, 0, IPC_RMID);
		_exit(1);
	}

	pid = fork();
	if(pid == 0) { //child process
		char *str = "INFOTECH";
		while(1){
			//P(s) decrement
			ops[0].sem_num = 0;
			ops[0].sem_op = -1;
			ops[0].sem_flg = 0;
			ret = semop(semid, ops, 1);
			if (ret < 0){
				perror("semop() failed: ");
				_exit(1);
			}
			printf("%s\n", str);
			sleep(1);

		    //V(s) increment
			ops[0].sem_num = 0; //index number
			ops[0].sem_op = +1;
			ops[0].sem_flg = 0;
		    ret = semop(semid, ops, 1);
			if (ret < 0){
				perror("semop() failed: ");
				_exit(1);
		}
		}
//		else {
//			_exit(0);
//		}
	} //child process execution ends

	else {  //parent process
		while(1) {
		//P(s) decrement
		ops[0].sem_num = 0; //index number
		ops[0].sem_op = -1;
		ops[0].sem_flg = 0;
		ret = semop(semid, ops, 1);
		if (ret < 0){
			perror("semop() failed: ");
			_exit(1);
		}
		char *str = "SUNBEAM";
		printf("%s\n", str);
		sleep(1);

		//V(s) increment
		ops[0].sem_num = 0; //index number
		ops[0].sem_op = +1;
		ops[0].sem_flg = 0;
		ret = semop(semid, ops, 1);
		if (ret < 0){
			perror("semop() failed: ");
			_exit(1);
		}
	}

//		int n;
//		waitpid(pid, &n, 0);

	} //parent process execution

	semctl(semid, 0, IPC_RMID);
	return 0;
} //main function exit
