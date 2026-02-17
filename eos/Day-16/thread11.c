#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#include<semaphore.h>

/*
POSIX Semaphore:
- Semaphore declaration:
    sem_t s; // semaphore with single counter
- Semaphore initialization:
    sem_init(&s, key, init_value);
        - key=0 -- for sync betn threads of same process
        - key=non-zero -- for sync betn threads of different processes
            - semaphore must be placed in shared memory accessible to both processes.
- Semaphore destruction:
    sem_destroy(&s);
- Semaphore P() or Decr operation:
    sem_wait(&s);
- Semaphore V() or Incr operation:
    sem_post(&s);
- sem_trywait(&s);
    if sema count is +ve, it will decr it and contiues thread execution further.
    if sema count is 0 or -ve, it will return error (thread will not block).
- sem_timedwait(&s, time);
    if sema count is +ve, it will decr it and contiues thread execution further.
    if sema count is 0 or -ve, it will decr it and current thread will be blocked until other thread incr sema or given time is elapsed.
*/

int count = 0;
sem_t s;


void *inc_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        // P()
        sem_wait(&s);
        printf("inc : count = %d\n", count);
        count++;
        //sleep(1);
        // V()  
        sem_post(&s);      
    }
    return NULL;
}

void *dec_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        // P()
        sem_wait(&s);
        printf("inc : count = %d\n", count);
        count--;
        //sleep(1);     
        // V()   
        sem_post(&s);
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    // initialize semaphore
    sem_init(&s, 0, 1);

    printf("Initial count = %d\n", count);

    pthread_create(&t1, NULL, inc_thread, NULL);
    pthread_create(&t2, NULL, dec_thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final count = %d\n", count);

    // destroy the semaphore
    sem_destroy(&s);

    return 0;
}