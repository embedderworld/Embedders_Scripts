#include<stdio.h>
#include<string.h>

#define SIZE 10

#define hash(key)   key % SIZE
#define probe(key, i) (hash(key) + i) % SIZE

typedef struct entry{
    int key;
    char value[20];
}entry_t;

entry_t table[SIZE];

void add_entry(int key, char *value)
{
    //1. find slot for key
    int slot = hash(key);
    int i = 1;

    //2. check if key exist or collision has occured
    while (i < SIZE && table[slot].key != 0){
        //2.1 if key already exist
        if(key == table[slot].key){
            strcpy(table[slot].value, value);
            return;
        }
        //2.2 collision has occured and do probing
        slot = probe(key, i++);
    }

    //3. add entry on slot
    table[slot].key = key;
    strcpy(table[slot].value, value);
}

char *search_entry(int key)
{
    //1. find slot for key
    int slot = hash(key);
    int i = 1;

    //2. check if key exist or collision has occured
    while (i < SIZE && table[slot].key != 0){
        //2.1 if key already exist
        if(key == table[slot].key){
            return table[slot].value;
        }
        //2.2 collision has occured and do probing
        slot = probe(key, i++);
    }

    //3. if key is not found
    return NULL;
}


void display_table(void)
{
    printf("Hash Table : \n");
    for(int slot = 0 ; slot < SIZE ; slot++ ){
        printf("[%d] %d - %s\n", slot, table[slot].key, table[slot].value);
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

    return 0;
}