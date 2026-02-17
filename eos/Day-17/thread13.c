#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

/*
Mutex attributes:
- Create mutex attribute and initialize with default values
    pthread_mutexattr_t ma;
    pthread_mutexattr_init(&ma);
- Change the desired mutex attribute e.g. access mutex across the processes.
    - to use within a process -- default mutex attr - global var
        pthread_mutexattr_setpshared(&ma, PTHREAD_PROCESS_PRIVATE);
    - to use across the process -- must be in shared memory
        pthread_mutexattr_setpshared(&ma, PTHREAD_PROCESS_SHARED);
- Pass mutex attr as arg2 in pthread_mutex_init().
- Destroy mutex attributes
    pthread_mutexattr_destroy(&ma);
*/



int count = 0;
pthread_mutex_t m;
pthread_mutexattr_t ma;

void *inc_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        // lock()
        pthread_mutex_lock(&m);
        printf("inc : count = %d\n", count);
        count++;
        //sleep(1);      
        // unlock() 
        pthread_mutex_unlock(&m); 
    }
    return NULL;
}

void *dec_thread(void *param)
{
    for(int i = 1 ; i <= 1000000 ; i++){
        // lock()
        pthread_mutex_lock(&m);
        printf("inc : count = %d\n", count);
        count--;
        //sleep(1);        
        // unlock()
        pthread_mutex_unlock(&m);
    }
    return NULL;
}

int main(void)
{
    pthread_t t1, t2;

    // initalize the mutex
    pthread_mutexattr_init(&ma);
    pthread_mutexattr_setpshared(&ma, PTHREAD_PROCESS_PRIVATE);
    pthread_mutex_init(&m, &ma);

    printf("Initial count = %d\n", count);

    pthread_create(&t1, NULL, inc_thread, NULL);
    pthread_create(&t2, NULL, dec_thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final count = %d\n", count);

    // destroy the mutex
    pthread_mutexattr_destroy(&ma);
    pthread_mutex_destroy(&m);

    return 0;
}