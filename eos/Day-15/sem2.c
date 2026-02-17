#include<stdio.h>
#include<unistd.h>
#include<string.h>
#include<sys/wait.h>
#include<sys/ipc.h>
#include<sys/sem.h>
#include<signal.h>

// create one child process, child will print "sunbeam" and parent will print "infotech"

#define SEM_KEY 0x1234

union semun {
    int              val;    /* Value for SETVAL */
    struct semid_ds *buf;    /* Buffer for IPC_STAT, IPC_SET */
    unsigned short  *array;  /* Array for GETALL, SETALL */
    struct seminfo  *__buf;  /* Buffer for IPC_INFO
                                (Linux-specific) */
};

void sigchild_handler(int sig)
{
    int s;
    waitpid(-1, &s, 0);
}

int main(void)
{
    int pid, semid;
    char str1[] = "SUNBEAM ", str2[] = "INFOTECH";
    union semun su;
    struct sembuf op[1];

    struct sigaction sa;
    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sigchild_handler;
    sigaction(SIGCHLD, &sa, 0);

    semid = semget(SEM_KEY, 1, IPC_CREAT | 0644);
    // err check

    su.val = 0;
    semctl(semid, 0, SETVAL, su);
    // err check

    pid = fork();
    if(pid == 0){
        // child - print str1
        for(int i = 0 ; str1[i] != '\0' ; i++){
            write(1, str1 + i, sizeof(str1[i]));
            sleep(1);
        }

        // V(s)
        op[0].sem_num = 0;
        op[0].sem_op = +1;
        op[0].sem_flg = 0;
        semop(semid, op, 1);

        _exit(0);
    }
    else{
        // parent - print str2

        // P(s)
        op[0].sem_num = 0;
        op[0].sem_op = -1;
        op[0].sem_flg = 0;
        semop(semid, op, 1);

        for(int i = 0 ; str2[i] != '\0' ; i++){
            write(1, str2 + i, sizeof(str2[i]));
            sleep(1);
        }
    }

    semctl(semid, 0, IPC_RMID);
    return 0;
}