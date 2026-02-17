#include "singlyCLL.h"

int isEmpty(list_t *list)
{
    return list->head == NULL && list->tail == NULL;
}

node_t *create_node(int value)
{
    node_t *newnode = (node_t *)malloc(sizeof(node_t));
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

void init_list(list_t *list)
{
    list->head = list->tail = NULL;
}

void display(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list is not empty
    //2.1 create trav pointer and start at head
    node_t *trav = list->head;
    printf("List : ");
    do{
        //2.2 print current node
        printf("%-4d", trav->data);
        //2.3 go on next node
        trav = trav->next;
    }while(trav != list->head);
    printf("\n");
}

void delete_all(list_t *list)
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
    list->head = list->tail = NULL;
}

void add_first(list_t *list, int value)
{
    //1. create a newnode
    node_t *nn = create_node(value);
    //2. if list is empty
    if(list->head == NULL){
        //a. add newnode into head and tail
        list->head = list->tail = nn;
        //b. make list circular
        list->tail->next = list->head;
    }
    //3. if list is not empty
    else{
        //a. add first node into next of newnode
        nn->next = list->head;
        //b. add newnode into next of last node
        list->tail->next = nn;
        //c. move head on newnode
        list->head = nn;
    }
}
void add_last(list_t *list, int value)
{
    //1. create a newnode
    node_t *nn = create_node(value);
    //2. if list is empty
    if(list->head == NULL){
        //a. add newnode into head and tail
        list->head = list->tail = nn;
        //b. make list circular
        list->tail->next = list->head;
    }
    //3. if list is not empty
    else{
        //a. add first node into next of newnode
        nn->next = list->head;
        //b. add newnode into next of last node
        list->tail->next = nn;
        //c. move head on newnode
        list->tail = nn;
    }
}

void delete_first(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list has single node
    else if(list->head->next == list->head){
        free(list->head);
        list->head = list->tail = NULL;
    }
    //3. if list has multiple nodes
    else{
        //a. add second node into next of last node
        list->tail->next = list->head->next;
        //b. release space of first node
        free(list->head);
        //c. move head on second node
        list->head = list->tail->next;
    }
}
void delete_last(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list has single node
    else if(list->head->next == list->head){
        free(list->head);
        list->head = list->tail = NULL;
    }
    //3. if list has multiple nodes
    else{
        //a. traverse till second last node
        node_t *trav = list->head;
        while(trav->next != list->tail)
            trav = trav->next;
        //b. add first node into next of second last node
        trav->next = list->head;
        //c. release space of last node
        free(list->tail);
        //d. move tail on second last node
        list->tail = trav;
    }
}




