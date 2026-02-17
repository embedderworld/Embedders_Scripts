#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/ipc.h>
#include<sys/shm.h>
#include<sys/sem.h>

// create shared memory for one counter variable
// parent will increment that counter (10 times) 
// child will decrement that counter (10 times)

#define SHM_KEY 0x1234
#define SEM_KEY 0x4321

typedef struct shm{
    int counter;
}shm_t;

union semun {
    int              val;    /* Value for SETVAL */
    struct semid_ds *buf;    /* Buffer for IPC_STAT, IPC_SET */
    unsigned short  *array;  /* Array for GETALL, SETALL */
    struct seminfo  *__buf;  /* Buffer for IPC_INFO
                                (Linux-specific) */
};

int main(void)
{
    int pid, status, shmid, semid;
    shm_t *ptr = NULL;
    union semun var;
    struct sembuf arr[1];

    // create a semaphore with 1 counter
    semid = semget(SEM_KEY, 1, IPC_CREAT | 0644);
    // err check

    // initialize counter with 1
    var.val = 1;
    semctl(semid, 0, SETVAL, var);
    // err check

    //1. create a shared memory
    shmid = shmget(SHM_KEY, sizeof(shm_t), IPC_CREAT | 0644);
    if(shmid < 0){
        perror("shmget() failed");
        _exit(1);
    }

    //2. attach shared memory with our process
    ptr = (shm_t *)shmat(shmid, NULL, 0);
    if(ptr == (void *)-1){
        perror("shmat() failed");
        _exit(1);
    }

    //3. start using shared memory

    ptr->counter = 0;

    pid = fork();
    if(pid == 0){
        // child - dec
        for(int i = 1 ; i <= 100000 ; i++){
            //P()
            arr[0].sem_num = 0;
            arr[0].sem_op = -1;
            arr[0].sem_flg = 0;
            semop(semid, arr, 1);

            printf("child : count = %d\n", ptr->counter);
            ptr->counter--;

            //V()
            arr[0].sem_num = 0;
            arr[0].sem_op = +1;
            arr[0].sem_flg = 0;
            semop(semid, arr, 1);
        }
        //4. detach memory from child
        shmdt(ptr);
        _exit(0);
    }
    else{
        // parent - inc
        for(int i = 1 ; i <= 100000 ; i++){
            //P()
            arr[0].sem_num = 0;
            arr[0].sem_op = -1;
            arr[0].sem_flg = 0;
            semop(semid, arr, 1);

            printf("parent : count = %d\n", ptr->counter);
            ptr->counter++;
            
            //V()
            arr[0].sem_num = 0;
            arr[0].sem_op = +1;
            arr[0].sem_flg = 0;
            semop(semid, arr, 1);
        }
    }
    waitpid(pid, &status, 0);
    
    // print final count
    printf("Final count = %d\n", ptr->counter);

    //5. dettach memory from parent
    shmdt(ptr);
    //6. destroy shared memory
    shmctl(shmid, IPC_RMID, NULL);
    // destroy the semahore
    semctl(semid, 0, IPC_RMID);
    
    return 0;
}




