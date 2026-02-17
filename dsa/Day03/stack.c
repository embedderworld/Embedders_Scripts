#include<stdio.h>
#include<stdlib.h>

typedef struct stack{
    int *arr;
    int top;
    int SIZE;
}stack_t;

void stack_init(stack_t *st)
{
    st->arr = (int *)malloc(sizeof(int) * st->SIZE);
    st->top = -1;
}

int stack_isEmpty(stack_t *st)
{
    return st->top == -1;
}

int stack_isFull(stack_t *st)
{
    return st->top == st->SIZE-1;
}

void stack_push(stack_t *st, int value)
{
    if(st->top == st->SIZE-1)
        printf("Stack is full\n");
    else{
        //1. reposition top
        st->top++;
        //2. add value at top index
        st->arr[st->top] = value;
    }
}

int stack_pop(stack_t *st)
{
    int temp = -1;
    if(st->top == -1)
        printf("Stack is empty\n");
    else{
        temp = st->arr[st->top];
        //1. reposition top
        st->top--;
    }
    return temp;
}

int stack_peek(stack_t *st)
{
    int temp = -1;
    if(st->top == -1)
        printf("Stack is empty\n");
    else{
        //1. read value of top index
        temp = st->arr[st->top];
    }
    return temp;
}

int main(void)
{
    stack_t st;
    int choice, value;

    printf("Enter stack size : ");
    scanf("%d", &st.SIZE);

    stack_init(&st);

    do{

        printf("1. Push\n2. Pop\n3. Peek\n");
        printf("Enter choice : ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                printf("Enter value : ");
                scanf("%d", &value);
                stack_push(&st, value);
                break;
            
            case 2:
                printf("Poped value : %d\n", stack_pop(&st));
                break;

            case 3:
                printf("Peeked value : %d\n", stack_peek(&st));
                break;
        }
    }while(choice != 0);

    return 0;
}