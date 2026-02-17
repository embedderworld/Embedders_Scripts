#include<stdio.h>
#include<stdlib.h>

typedef struct node
{
    int data;
    struct node *next;
    struct node *prev;    
}node_t;

typedef struct list
{
    node_t *head;
}list_t;

void init_list(list_t *list)
{
    list->head = NULL;
}

int isEmpty(list_t *list)
{
    list->head == NULL;
}

node_t *create_node(int value)
{
    node_t *nn = (node_t *)malloc(sizeof(node_t));
    nn->next = nn->prev = NULL;
    nn->data = value;
    return nn;
}

void fDisplay(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list is not empty
    node_t *trav = list->head;
    printf("Forward List : ");
    do{
        printf("%-4d", trav->data);
        trav = trav->next;
    }while(trav != list->head);
    printf("\n");
}

void bDisplay(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list is not empty
    node_t *trav = list->head->prev;
    printf("Backward List : ");
    do{
        printf("%-4d", trav->data);
        trav = trav->prev;
    }while(trav != list->head->prev);
    printf("\n");
}

void delete_list(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list is not empty
    node_t *trav = list->head;
    do{
        node_t *temp = trav;
        trav = trav->next;
        free(temp);
    }while(trav != list->head);
    list->head = NULL;
}

void add_first(list_t *list, int value)
{
    //1. create newnode
    node_t *nn = create_node(value);
    //2. if list is empty
    if(list->head == NULL){
        //a. add newnode into head
        list->head = nn;
        //b. make list circular
        list->head->next = list->head->prev = nn;
    }
    //3. if list is not empty
    else{
        //a. add first node into next of newnode
        nn->next = list->head;
        //b. add last node into prev of newnode
        nn->prev = list->head->prev;
        //c. add newnode into next of last node
        list->head->prev->next = nn;
        //d. add newnode into prev of first node
        list->head->prev = nn;
        //e. move head on newnode
        list->head = nn;
    }
}

void add_last(list_t *list, int value)
{
    //1. create newnode
    node_t *nn = create_node(value);
    //2. if list is empty
    if(list->head == NULL){
        //a. add newnode into head
        list->head = nn;
        //b. make list circular
        list->head->next = list->head->prev = nn;
    }
    //3. if list is not empty
    else{
        //a. add first node into next of newnode
        nn->next = list->head;
        //b. add last node into prev of newnode
        nn->prev = list->head->prev;
        //c. add newnode into next of last node
        list->head->prev->next = nn;
        //d. add newnode into prev of first node
        list->head->prev = nn;
    }
}

void delete_first(list_t *list)
{
    //1. if list is emtpy
    if(list->head == NULL)
        return;
    //2. if single node
    else if(list->head->next == list->head){
        free(list->head);
        list->head = NULL;
    }
    //3. if multiple nodes
    else{
        //a. add second node into next of last node
        list->head->prev->next = list->head->next;
        //b. add last node into prev of second node
        list->head->next->prev = list->head->prev;
        //c. take backup of first node
        node_t *temp = list->head;
        //d. move head on second node
        list->head = list->head->next;
        //e. free memeory of first node
        free(temp);
    }
}

void delete_last(list_t *list)
{
    //1. if list is emtpy
    if(list->head == NULL)
        return;
    //2. if single node
    else if(list->head->next == list->head){
        free(list->head);
        list->head = NULL;
    }
    //3. if multiple nodes
    else{
        //a. add second last node into prev of first node
        list->head->prev = list->head->prev->prev;
        //b. free memory of last node
        free(list->head->prev->next);
        //c. add first node into next of second last node
        list->head->prev->next = list->head;
    }
}

int main(void)
{
    list_t l1;

    init_list(&l1);

    add_first(&l1, 40);
    add_first(&l1, 30);
    add_first(&l1, 20);
    add_first(&l1, 10);

    add_last(&l1, 50);

    delete_first(&l1);
    delete_last(&l1);

    fDisplay(&l1);
    bDisplay(&l1);

    delete_list(&l1);

    return 0;
}