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
    int err;
    msg_t m1, m2;
    int msgid = msgget(MSG_KEY, IPC_CREAT | 0600);
    if(msgid == -1){
        perror("msgget() failed");
        _exit(1);
    }

    printf("P1 : Enter msg : ");
    scanf("%[^\n]s", m1.text);
    m1.mtype = 11;

    err = msgsnd(msgid, &m1, sizeof(m1.text), 0);
    if(err == -1){
        perror("P1 : msgsnd() is failed");
        _exit(1);
    }
    printf("P1 : msg is sent successfully\n");

    printf("P1 : waiting for msg ....\n");
    err = msgrcv(msgid, &m2, sizeof(m2.text), 22, 0);
    if(err == -1){
        perror("P1 : msgrcv() is failed");
        _exit(1);
    }
    printf("P1 : Recived msg = %s\n", m2.text);

    msgctl(msgid, IPC_RMID, NULL);
    printf("msg queue is removed\n");

    return 0;
}