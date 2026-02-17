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

void add_last(list_t *list, int value)
{
    //1. create node
    node_t *newnode = create_node(value);
    //2. if list is empty
    if(list->head == NULL)
        //a. add newnode into head itself
        list->head = newnode;
    //3. if list is not empty
    else{
        //a. traverse till last node
        node_t *trav = list->head;
        while(trav->next != NULL)
            trav = trav->next;
        //b. add newnode into next of last node
        trav->next = newnode;
    }
}

void add_position(list_t *list, int value, int pos)
{
    //1. create a newnode
    node_t *newnode = create_node(value);
    //2. if list is empty
    if(list->head == NULL)
        // add newnode into head
        list->head = newnode;
    // special case 1 : pos <= 1
    else if(pos <= 1){
        add_first(list, value);
        free(newnode);
    }
    //3. if list is not empty
    else{
        //a. traverse till pos-1 node
        node_t *trav = list->head;
                    // special case 2 : pos > length + 1
        for(int i = 1 ; i < pos - 1 && trav->next != NULL ; i++)
            trav = trav->next;
        //b. add pos node into next of newnode
        newnode->next = trav->next;
        //c. add newnode into next of pos-1 node
        trav->next = newnode;
    }
}

void delete_first(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list iss not empty
    else{
        //a. take backup of first node
        node_t *temp = list->head;
        //b. move head on second node
        list->head = list->head->next;
        //c. release space of first node
        free(temp);
    }
}

void delete_last(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list has single node
    else if(list->head->next == NULL){
        free(list->head);
        list->head = NULL;
    }
    //3. if list has multiple nodes
    else{
        //a. traverse till second last node
        node_t *trav = list->head;
        while(trav->next->next != NULL)
            trav = trav->next;
        //b. release space of last node
        free(trav->next);
        //c. add NULL into next of second last node
        trav->next = NULL;
    }
}

void delete_position(list_t *list, int pos)
{
    // validate the position
    if(pos < 1)
        return;
    //1. if list is empty
    if(list->head == NULL)
        return;
    // special case 1 : pos == 1
    else if(pos == 1)
        delete_first(list);
    //2. if list is not empty
    else{
        //a. traverse till pos-1 node
        node_t *trav = list->head;
        for(int i = 1 ; i < pos - 1 && trav->next != NULL; i++)
            trav = trav->next;
        //b. take backup of pos node
        node_t *temp = trav->next;
        if(temp == NULL)
            return;
        //c. add pos + 1 node into next of pos - 1 node
        trav->next = temp->next;
        //d. release space of pos node
        free(temp);
    }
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

    //add_last(&l1, 50);
    //add_last(&l1, 60);

    //delete_first(&l1);
    //delete_last(&l1);

    //add_position(&l1, 100, 4);
    //add_position(&l1, 100, 1);
    //add_position(&l1, 100, -1);
    //add_position(&l1, 100, 5);
    //add_position(&l1, 100, 6);
    
    //delete_position(&l1, 3);
    //delete_position(&l1, 1);
    //delete_position(&l1, -1);
    //delete_position(&l1, 4);
    //delete_position(&l1, 5);
    delete_position(&l1, 6);

    display_list(&l1);

    delete_list(&l1);
    
    return 0;
}
