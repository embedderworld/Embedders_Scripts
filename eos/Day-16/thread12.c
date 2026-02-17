#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

/*
POSIX Mutex
1. Declare mutex:
    pthread_mutex_t m;
2. Initialize mutex:
    pthread_mutex_init(&m, mutex_attrs);
3. Destroy mutex:
    pthread_mutex_destroy(&m);
4. Lock mutex:
    pthread_mutex_lock(&m);
5. Unlock mutex:
    pthread_mutex_unlock(&m);
6. pthread_mutex_trylock(&m);
*/


int count = 0;
pthread_mutex_t m;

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
    pthread_mutex_init(&m, NULL);

    printf("Initial count = %d\n", count);

    pthread_create(&t1, NULL, inc_thread, NULL);
    pthread_create(&t2, NULL, dec_thread, NULL);

    pthread_join(t1, NULL);
    pthread_join(t2, NULL);

    printf("Final count = %d\n", count);

    // destroy the mutex
    pthread_mutex_destroy(&m);

    return 0;
}