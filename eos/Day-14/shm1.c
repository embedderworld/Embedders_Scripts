#include<stdio.h>
#include<unistd.h>
#include<sys/wait.h>
#include<sys/ipc.h>
#include<sys/shm.h>

// create shared memory for one counter variable
// parent will increment that counter (10 times) 
// child will decrement that counter (10 times)

#define SHM_KEY 0x1234
/*
int num1;       // 4
short num2;     // 2
double num2;    // 8
                // 14

struct shm{
    int num1;       // 4
    short num2;     // 2
    double num2;    // 8
}                
*/

typedef struct shm{
    int counter;
}shm_t;

int main(void)
{
    int pid, status, shmid;
    shm_t *ptr = NULL;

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
        for(int i = 1 ; i <= 10 ; i++){
            printf("child : count = %d\n", ptr->counter);
            ptr->counter--;
            sleep(1);
        }
        //4. detach memory from child
        shmdt(ptr);
        _exit(0);
    }
    else{
        // parent - inc
        for(int i = 1 ; i <= 10 ; i++){
            printf("parent : count = %d\n", ptr->counter);
            ptr->counter++;
            sleep(1);
        }
    }
    waitpid(pid, &status, 0);
    
    // print final count
    printf("Final count = %d\n", ptr->counter);

    //5. dettach memory from parent
    shmdt(ptr);
    //6. destroy shared memory
    shmctl(shmid, IPC_RMID, NULL);
    
    return 0;
}




