#include<stdio.h>

#define SIZE 5

// declaration of queue type
typedef struct queue
{
    int arr[SIZE];
    int front, rear;
    int count;
}que_t;



void q_init(que_t *q);
void q_enqueue(que_t *q, int data);
void q_dequeue(que_t *q);
int q_peek(que_t *q);
int q_is_empty(que_t *q);
int q_is_full(que_t *q);

int main(void)
{
    int choice;
    que_t q;

    q_init(&q);

    do
    {
        printf("0. Exit\n1. enqueue\n2. dequeue\n3. peek\n");
        printf("Enter your choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            /* enqueue */
            if(q_is_full(&q))
                printf("queue is full!!!\n");
            else
            {
                int data;
                printf("Enter data : ");
                scanf("%d", &data);

                q_enqueue(&q, data);
            }                
            break;

        case 2:
            /* dequeue */
            if(q_is_empty(&q))
                printf("Queue is empty!!!\n");
            else
                printf("Deleted data = %d\n", q_peek(&q));
                q_dequeue(&q);
            break;

        case 3:
            /* peek */
            if(q_is_empty(&q))
                printf("Queue is empty!!!\n");
            else
                printf("Peeked data = %d\n", q_peek(&q));
            break;
        
        default:
            break;
        }
    } while (choice != 0);
    
    return 0;
}

void q_init(que_t *q)
{
    q->front = q->rear = -1;
    q->count = 0;
}
void q_enqueue(que_t *q, int data)
{
    //a. increment rear
    q->rear = (q->rear + 1) % SIZE;
    //b. add data at rear index
    q->arr[q->rear] = data;
    //c. increment count
    q->count++;
}
void q_dequeue(que_t *q)
{
    //a. increment front
    q->front = (q->front + 1) % SIZE;
    //b. decrement count
    q->count--;
}
int q_peek(que_t *q)
{
    // return value of front + 1 index
    return q->arr[(q->front + 1) % SIZE];
}

int q_is_empty(que_t *q)
{
    return q->count == 0;
}
int q_is_full(que_t *q)
{
    return q->count == SIZE;
}