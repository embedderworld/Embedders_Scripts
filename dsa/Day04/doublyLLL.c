#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    char data;
    struct node *prev;
    struct node *next;     
}node_t;

typedef struct list{
    node_t *head;
    node_t *tail;
    int count;
}list_t;

void init_list(list_t *list)
{
    list->head = list->tail = NULL;
    list->count = 0;
}

int isEmpty_list(list_t *list)
{
    //return list->count == 0;
    //return list->head == NULL;
    return list->head == NULL && list->tail == NULL;
}

void forward_display(list_t *list)
{
    //1. create trav and start at first node
    node_t *trav = list->head;
    printf("Forward Traversal : ");
    while(trav != NULL){
        //2. print current node
        printf(" %c", trav->data);
        //3. go on next node
        trav = trav->next;
    }//4. repeat till last node
    printf("\n");
}

void backward_display(list_t *list)
{
    //1. create trav and start at last node
    node_t *trav = list->tail;
    printf("Backward Traversal : ");
    while(trav != NULL){
        //2. print current node
        printf(" %c", trav->data);
        //3. go on prev node
        trav = trav->prev;
    }//4. repeat till first node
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
        //4. free temp node
        free(temp);
    }//5. repeat till last node
    list->head = list->tail =  NULL;
    list->count = 0;
}

node_t *create_node(char value)
{
    node_t *newnode = (node_t *)malloc(sizeof(node_t));
    newnode->data = value;
    newnode->next = NULL;
    newnode->prev = NULL;
    return newnode;
}

void add_first(list_t *list, char value)
{
    //1. create newnode
    node_t *newnode = create_node(value);
    //2. if list is empty
    if(list->head == NULL)
        // add newnode into head and tail
        list->head = list->tail = newnode;
    //3. if list is not empty
    else{
        //a. add first node into next of newnode
        newnode->next = list->head;
        //b. add newnode into prev of first node
        list->head->prev = newnode;
        //c. move head on newnode
        list->head = newnode;
    }
    list->count++;
}

void add_last(list_t *list, char value)
{
    //1. create newnode
    node_t *newnode = create_node(value);
    //2. if list is empty
    if(list->head == NULL)
        // add newnode into head and tail
        list->head = list->tail = newnode;
    //3. if list is not empty
    else{
        //a. add last node into prev of newnode
        newnode->prev = list->tail;
        //b. add newnode into next of last node
        list->tail->next = newnode;
        //c. move tail on newnode
        list->tail = newnode;
    }
    list->count++;
}

void add_position(list_t *list, char value, int pos)
{
    // validate the pos
    if(pos < 1 || pos > list->count + 1)
        return;
    //1. create newnode
    node_t *newnode = create_node(value);
    //2. if list is empty
    if(list->head == NULL)
        // add newnode into head and tail
        list->head = list->tail = newnode;
    // pos == 1
    else if(pos == 1){
        add_first(list, value);
        free(newnode);
        return;
    }
    // pos == count + 1
    else if(pos == list->count + 1){
        add_last(list, value);
        free(newnode);
        return;
    }
    //3. if list is not empty
    else{
        // traverse till pos - 1 node
        node_t *trav = list->head;
        for(int i = 1 ; i < pos - 1 ; i++)
            trav = trav->next;
        //a. add pos node into next of newnode
        newnode->next = trav->next;
        //b. add pos -1 node into prev of newnode
        newnode->prev = trav;
        //c. add newnode into prev of pos node
        trav->next->prev = newnode;
        //d. add newnode into next of pos-1 node
        trav->next = newnode;
    }
    list->count++;
}

void delete_First(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list has single node
    else if(list->head->next == NULL){
        free(list->head);
        list->head = list->tail = NULL;
    }
    //3. if list has multiple nodes
    else{
        //a. move head on second node
        list->head = list->head->next;
        //b. release space of first node
        free(list->head->prev);
        //c. add NULL into prev of second node
        list->head->prev = NULL;
    }
    list->count--;
}

void delete_last(list_t *list)
{
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if list has single node
    else if(list->head->next == NULL){
        free(list->head);
        list->head = list->tail = NULL;
    }
    //3. if list has multiple nodes
    else{
        //a. move tail on second last node
        list->tail = list->tail->prev;
        //b. release space of last node
        free(list->tail->next);
        //c. add NULL into next of second last node
        list->tail->next = NULL;
    }
    list->count--;
}

void delete_position(list_t *list, int pos)
{
    //0. validate the position
    if(pos < 1 || pos > list->count)
        return;
    //1. if list is empty
    if(list->head == NULL)
        return;
    //2. if pos == 1
    else if(pos == 1){
        delete_First(list);
        return;
    }
    //3. if pos == count
    else if(pos == list->count){
        delete_last(list);
        return;
    }
    //4. if list is not empty
    else{
        //a. traverse till pos node
        node_t *trav = list->head;
        for(int i = 1 ; i < pos ; i++)
            trav = trav->next;
        //b. add pos+1 node into next of pos-1 node
        trav->prev->next = trav->next;
        //c. add pos-1 node into prev of pos+1 node
        trav->next->prev = trav->prev;
        //d. release space of pos node
        free(trav);
    }
    list->count--;
}

int main(void)
{
    list_t l;

    init_list(&l);

    add_first(&l, 'n');
    add_first(&l, 'u');
    add_first(&l, 's');
    add_last(&l, 'b');
    add_last(&l, 'e');
    add_last(&l, 'a');
    add_last(&l, 'm');

    //add_position(&l, '@', 4);
    //add_position(&l, '@', 1);
    //add_position(&l, '@', 0);
    //add_position(&l, '@', 7);
    //add_position(&l, '@', 8);
    //add_position(&l, '@', 9);

    //delete_First(&l);
    //delete_last(&l);

    //delete_position(&l, -1);
    //delete_position(&l, 1);
    //delete_position(&l, 3);
    //delete_position(&l, 7);
    delete_position(&l, 8);

    forward_display(&l);
    backward_display(&l);
    printf("Node count : %d\n", l.count);

    delete_list(&l);

    return 0;
}
