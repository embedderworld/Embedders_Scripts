#include<stdio.h>
#include<unistd.h>
#include<pthread.h>

/*
POSIX Mutex Types -- Mutex attribute
    PTHREAD_MUTEX_NORMAL
    PTHREAD_MUTEX_ERRORCHECK
    PTHREAD_MUTEX_RECURSIVEs
*/

/*
gcc compiler -D flag is used to define macros during command line compilation.
    e.g. gcc -DPI=3.14 geometry.c
    this is equivalent to "#define PI 3.14" in code.
*/
/*
> gcc -DDEBUG thread12.c -o thread.out -lpthread
    - this is equivalent to "#define DEBUG" in code.
        #ifdef DEBUG
            ...
        #else
            ...
        #endif
    - here #if block will be executed.

> gcc thread12.c -o thread.out -lpthread
    - now DEBUG macro/symbol is not defined.
    - here #else block will be executed.
*/

//#define DEBUG

int count = 0;
pthread_mutex_t m;
pthread_mutexattr_t ma;

void *inc_thread(void *param)
{
    for(int i = 1 ; i <= 100 ; i++){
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
    for(int i = 1 ; i <= 100 ; i++){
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
    #ifdef DEBUG
        pthread_mutexattr_settype(&ma, PTHREAD_MUTEX_ERRORCHECK);
        printf("mutex is used in ERRCHECK type (debugging env)\n");
    #else
        pthread_mutexattr_settype(&ma, PTHREAD_MUTEX_NORMAL);
        printf("mutex is used in NORMAL type (production env)\n");
    #endif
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