#include<stdio.h>
#include<stdlib.h>

typedef struct node{
    int data;
    struct node *left;
    struct node *right;
}node_t;

typedef struct bst{
    node_t *root;
    //int height;
    //int depth;
}bst_t;

void init_bst(bst_t *bst)
{
    bst->root = NULL;
}

int isEmpty(bst_t *bst)
{
    return bst->root == NULL;
}

node_t *create_node(int value)
{
    node_t *nn = (node_t *)malloc(sizeof(node_t));
    nn->data = value;
    nn->left = nn->right = NULL;
    return nn;
}

void add_Node(bst_t *bst, int value)
{
    //1. create newnode 
    node_t *newnode = create_node(value);
    //2. if bst is empty
    if(bst->root == NULL)
        // add newnode into root itself
        bst->root = newnode;
    //3. if bst is not empty
    else{
        //3.1 create trav and start at root node
        node_t *trav = bst->root;
        while(1){
            //3.2 if value is less than current node data
            if(value < trav->data){
                //3.2.1 if left of current node is empty
                if(trav->left == NULL){
                    trav->left = newnode;
                    break;
                }
                //3.2.2 if left of current node is not empty
                else
                    trav = trav->left;
            }
            //3.3 if value is greater or equal than current node data
            else{
                //3.2.1 if right of current node is empty
                if(trav->right == NULL){
                    trav->right = newnode;
                    break;
                }
                //3.2.2 if right of current node is not empty
                else
                    trav = trav->right;
            }
        }//3.4 repeat step 3.2 and 3.3 untill node is added into bst
    }
}

void preorder(node_t *trav)
{
    if(trav == NULL)
        return;
    printf("%-4d", trav->data);
    preorder(trav->left);
    preorder(trav->right);
}


int main(void)
{

    bst_t bst;

    init_bst(&bst);

    add_Node(&bst, 8);
    add_Node(&bst, 3);
    add_Node(&bst, 10);
    add_Node(&bst, 2);
    add_Node(&bst, 15);
    add_Node(&bst, 6);
    add_Node(&bst, 14);
    add_Node(&bst, 4);
    add_Node(&bst, 7);

    printf("Preorder : ");
    preorder(bst.root);
    printf("\n");

    return 0;
}