#include<stdio.h>
//#include<stdlib.h>

typedef struct queue{
    int *arr;
    int front, rear;
    int SIZE;
}queue_t;

void init_queue(queue_t *q, int size)
{
    q->SIZE = size;
    q->arr = (int *)malloc(sizeof(int) * size);
    q->front = q->rear = -1;
}

void push_queue(queue_t *q, int value)
{
    if(isFull_queue(q)){
        printf("Queue is full\n");
    }else{
        //1. reposition rear
        q->rear = (q->rear + 1) % q->SIZE;
        //2. add value at rear index
        q->arr[q->rear]  =value;
    }
}

int peek_queue(queue_t *q)
{
    int temp = -1;
    if(isEmpty_queue(q))
        printf("Queue is empty\n");
    else{
        //a. read data of front+1 index
        temp = q->arr[(q->front + 1) % q->SIZE];
    }
    return temp;
}

int pop_queue(queue_t *q)
{
    int temp = -1;
    if(isEmpty_queue(q))
        printf("Queue is empty\n");
    else{
        temp = q->arr[(q->front + 1) % q->SIZE];
        //1. reposition front (inc)
        q->front = (q->front + 1) % q->SIZE;
        // if queue is becoming empty
        if(q->front == q->rear)
            q->front = q->rear = -1;
    }
    return temp;
}

int isEmpty_queue(queue_t *q)
{
    return q->front == q->rear && q->rear == -1;
}

int isFull_queue(queue_t *q)
{
    return (q->front == -1 && q->rear == q->SIZE - 1) || (q->front == q->rear && q->rear != -1);
}

int main(void)
{
    //queue_t q1, q2, q3;
    queue_t q;
    int size, choice, value;

    printf("Enter size of queue : ");
    scanf("%d", &size);

    init_queue(&q, size);

    do{
        printf("1. Push\n2. Pop\n3. Peek\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Enter value to be pushed : ");
            scanf("%d", &value);
            push_queue(&q, value);
            break;

        case 2:
            printf("Poped data : %d\n", pop_queue(&q));
            break;

        case 3:
            printf("Peeked data : %d\n", peek_queue(&q));
            break;
        }
    }while(choice != 0);

    free(q.arr);
    return 0;
}