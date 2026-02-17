#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *next;    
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
    return list->head == NULL;
}

node_t *create_node(int value)
{
    node_t *newnode = (node_t *)malloc(sizeof(node_t));
    newnode->data = value;
    newnode->next = NULL;
    return newnode;
}

void add_first(list_t *list, int value)
{
    //1. create newnode with given data
    node_t *newnode = create_node(value);
    //2. add first node into next of newnode
    newnode->next = list->head;
    //3. move head on newnode
    list->head = newnode;
}

void display_list(list_t *list)
{
    //1. create trav and start at first node
    node_t *trav = list->head;
    printf("List : ");
    while(trav != NULL){
        //2. print data of current node
        printf("%-4d", trav->data);
        //3. go on next node
        trav = trav->next;
    }//4. repeate above 2 steps for each node
    printf("\n");
}

void delete_list(list_t *list)
{
    //1. create trav and start at first node
    node_t *trav = list->head;
    while(trav != NULL){
        //2. take backup of current node
        node_t *temp = trav;
        //3. go on next node
        trav = trav->next;
        //4. free memory of current node
        free(temp);
    }//5. repeate above 2 steps for each node
    list->head = NULL;
}

int main(void)
{
    list_t l1;

    init_list(&l1);

    add_first(&l1, 40);
    add_first(&l1, 30);
    add_first(&l1, 20);
    add_first(&l1, 10);

    display_list(&l1);

    delete_list(&l1);
    
    return 0;
}
