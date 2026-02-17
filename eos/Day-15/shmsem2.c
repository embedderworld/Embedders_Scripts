#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/ipc.h>
#include<sys/shm.h>
#include<sys/sem.h>
#include<signal.h>
#include<string.h>
#include<stdlib.h>

#define SIZE 5

#define SHM_KEY 0x4321
#define SEM_KEY 0x9876

typedef struct cir_queue{
    int arr[5];
    int front, rear;
    int count;
}cque_t;

union semun {
    int              val;    /* Value for SETVAL */
    struct semid_ds *buf;    /* Buffer for IPC_STAT, IPC_SET */
    unsigned short  *array;  /* Array for GETALL, SETALL */
    struct seminfo  *__buf;  /* Buffer for IPC_INFO
                                (Linux-specific) */
};

void cque_init(cque_t *cq)
{
    cq->front = cq->rear = -1;
    cq->count = 0;
}

int cque_isFull(cque_t *cq)
{
    return cq->count == SIZE;
}

int cque_isEmpty(cque_t *cq)
{
    return cq->count == 0;
}

void cque_push(cque_t *cq, int val)
{
    cq->rear = (cq->rear + 1) % SIZE;
    cq->arr[cq->rear] = val;
    cq->count++;
}

int cque_pop(cque_t *cq)
{
    int val = cq->arr[(cq->front + 1) % SIZE];
    cq->front = (cq->front + 1) % SIZE;
    cq->count--;
    return val;
}

int peek(cque_t *cq)
{
    return cq->arr[(cq->front + 1) % SIZE];
}

int shmid, semid;
cque_t *ptr = NULL;

void sigint_handler(int sig)
{
    semctl(semid, 0, IPC_RMID);
    shmdt(ptr);
    shmctl(shmid, IPC_RMID, NULL);
    _exit(0);
}

void sigchld_handler(int sig)
{
    int s;
    waitpid(-1, &s, 0);
}

int main(void)
{
    int pid;
    union semun su;
    struct sembuf ops[2];

    struct sigaction sa;
    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sigint_handler;
    sigaction(SIGINT, &sa, 0);

    memset(&sa, 0, sizeof(struct sigaction));
    sa.sa_handler = sigchld_handler;
    sigaction(SIGCHLD, &sa, 0);

    // create semaphore with 3 counters
    semid = semget(SEM_KEY, 3, IPC_CREAT | 0644);
    if(semid < 0){
        perror("semget() failed");
        _exit(1);
    }

    // cntrs[0] - binary    -- 1
    // cntrs[1] - full      -- 0
    // cntrs[2] - empty     -- 5
    unsigned short arr[3] = {1, 0, 5};
    su.array = arr;
    semctl(semid, 0, SETALL, su);
    // err check

    // create shared memory for circular queue
    shmid = shmget(SHM_KEY, sizeof(cque_t), IPC_CREAT | 0644);
    if(shmid < 0){
        perror("shmget() failed");
        _exit(1);
    }
    ptr = (cque_t *)shmat(shmid, NULL, 0);

    cque_init(ptr);

    pid = fork();
    if(pid == 0){
        // child - pop
        while(1){
            // P(bs) and P(fs)
            ops[0].sem_num = 0;
            ops[0].sem_op = -1;
            ops[0].sem_flg = 0;
            ops[1].sem_num = 1;
            ops[1].sem_op = -1;
            ops[1].sem_flg = 0;
            semop(semid, ops, 2);

            int val = cque_pop(ptr);
            printf("child : %d\n", val);
            sleep(1);

            // V(bs) and V(es)
            ops[0].sem_num = 0;
            ops[0].sem_op = +1;
            ops[0].sem_flg = 0;
            ops[1].sem_num = 2;
            ops[1].sem_op = +1;
            ops[1].sem_flg = 0;
            semop(semid, ops, 2);
        }
    }
    else{
        // parent - push
        while(1){
            // P(bs) and P(es)
            ops[0].sem_num = 0;
            ops[0].sem_op = -1;
            ops[0].sem_flg = 0;
            ops[1].sem_num = 2;
            ops[1].sem_op = -1;
            ops[1].sem_flg = 0;
            semop(semid, ops, 2);

            int val = rand() % 100;
            printf("parent : %d\n", val);
            cque_push(ptr, val);
            sleep(1);

            // V(bs) and V(fs)
            ops[0].sem_num = 0;
            ops[0].sem_op = +1;
            ops[0].sem_flg = 0;
            ops[1].sem_num = 1;
            ops[1].sem_op = +1;
            ops[1].sem_flg = 0;
            semop(semid, ops, 2);
        }
    }
    return 0;
}