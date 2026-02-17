#include<stdio.h>
#include<stdlib.h>
#include<string.h>

#define SIZE 10

#define hash(key)  key % SIZE

typedef struct entry{
    int key;
    char value[20];
    struct entry *next;
}entry_t;

entry_t *table[SIZE];

void add_entry(int key, char *value)
{
    //1. find slot corresponding to key
    int slot = hash(key);
    //2. if key already exist, then update value corresponding to key
    if(table[slot] != NULL){
        //2.1 taverse the list of slot to search
        entry_t *trav = table[slot];
        while(trav != NULL){
            //2.2 compare key of current entry with our key
            if(key == trav->key){
                strcpy(trav->value, value);
                return;
            }
            trav = trav->next;
        }
    }
    //3. add entry in list of slot
    entry_t *nn = (entry_t *)malloc(sizeof(entry_t));
    nn->key = key;
    strcpy(nn->value, value);
    nn->next = table[slot];
    table[slot] = nn;
}

char *search_entry(int key)
{
    //1. find slot corresponding to key
    int slot = hash(key);
    //2. if key exist, then return value corresponding to key
    if(table[slot] != NULL){
        //2.1 taverse the list of slot to search
        entry_t *trav = table[slot];
        while(trav != NULL){
            //2.2 compare key of current entry with our key
            if(key == trav->key)
               return trav->value;
            trav = trav->next;
        }
    }
    //3. if key is not found then return NULL
   return NULL;
}

void delete_entry(int key)
{
    // TO DO
}

void display_table(void)
{
    printf("Hash Table : \n");
    for(int slot = 0 ; slot < SIZE ; slot++){
        printf("%d : ", slot);
        entry_t *trav = table[slot];
        while(trav != NULL){
            printf("(%d, %s) ", trav->key, trav->value);
            trav = trav->next;
        }
        printf("\n");
    }
}

void free_table(void)
{
   for(int slot = 0 ; slot < SIZE ; slot++){
        entry_t *trav = table[slot];
        while(trav != NULL){
            entry_t *temp = trav;
            trav = trav->next;
            free(temp);
        }
        table[slot] = NULL;
    }
}


int main(void)
{
    add_entry(8, "v1");
    add_entry(3, "v2");
    add_entry(10, "v3");
    add_entry(4, "v4");
    add_entry(6, "v5");
    add_entry(13, "v6");
    add_entry(23, "v7");
    add_entry(26, "v8");
    add_entry(13, "updated");

    display_table();

    char *value = search_entry(23);
    if(value != NULL)
        printf("Key is found value : %s\n", value);
    else
        printf("Key is not found\n");

    free_table();
    return 0;
}