#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/ipc.h>
#include<sys/msg.h>

#define MSG_KEY 0x1234

typedef struct msg{
    long mtype;
    char text[20];
}msg_t;

int main(void)
{
    int pid, status, err;
    msg_t m1, m2;

    int msgid = msgget(MSG_KEY, IPC_CREAT | 0600);
    if(msgid == -1){
        printf("msgget() is failed \n");
        _exit(1);
    }

    printf("program started\n");
    pid = fork();
    if(pid == 0){
        // child - send the msg
        printf("child : Enter msg to be send : ");
        scanf("%[^\n]s", m1.text);
        m1.mtype = 11;

        err = msgsnd(msgid, &m1, sizeof(m1.text), 0);
        if(err == -1){
            printf("child : msgsnd() is failed \n");
            _exit(1);
        }
        else
            printf("child : msg is sent successfully\n");
    }
    else{
        printf("waiting for msg from msg queue ....\n");
        // parent - receive the msg
        err = msgrcv(msgid, &m2, sizeof(m2.text), 11, 0);
        if(err == -1){
            printf("parent : msgrcv() is failed \n");
            _exit(1);
        }
        else
            printf("parent : msg = %s\n", m2.text);
        

        wait(&status);
        printf("parent : child exist status : %d\n", WEXITSTATUS(status));
    }
    printf("program finished\n");
    return 0;
}
