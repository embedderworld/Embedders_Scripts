#include<stdio.h>
#include<unistd.h>
#include<pthread.h>
#include<stdlib.h>

struct input{
    int num;
    int den;
};

struct output{
    int quo;
    int rem;
    int err;
};

void *divide(void *param)
{
    struct input *ip = (struct input *)param;
    // create output variable dynamically because address of it will returned to main thread, main thread should free the memory space
    // we can not return address of local variable from here, it will lead to dangling pointer
    // also creating global variable is not good option, poor memory utilization 
    struct output *op = (struct output *)malloc(sizeof(struct output));
    if(ip->den == 0){
        op->err = 1;
        printf("divide : divide by zero error\n");
    }
    else{
        op->err = 0;
        op->quo = ip->num / ip->den;
        op->rem = ip->num % ip->den;
        printf("divide : quotient = %d\n", op->quo);
        printf("divide : reminder = %d\n", op->rem);
    }
    // return address of output variable
    return (void *)op;
}

int main(void)
{
    pthread_t t;
    struct input ip = {.num = 22, .den = 0};
    struct output *op;

    pthread_create(&t, NULL, divide, (void *)&ip);

    pthread_join(t, (void **)&op);
    if(op->err == 0){
        printf("main : quotient = %d\n", op->quo);
        printf("main : reminder = %d\n", op->rem);
    }
    else
        printf("main : divide by zero error\n");

    free(op);
    return 0;
}