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
    printf("%-4d", trav->data);     // Visit
    preorder(trav->left);           // left
    preorder(trav->right);          // right
}

void inorder(node_t *trav)
{
    if(trav == NULL)
        return;
    inorder(trav->left);           // left
    printf("%-4d", trav->data);     // Visit
    inorder(trav->right);          // right
}

void postorder(node_t *trav)
{
    if(trav == NULL)
        return;
    postorder(trav->left);           // left
    postorder(trav->right);          // right
    printf("%-4d", trav->data);     // Visit
}

node_t *binary_search(bst_t *bst, int key)
{
    //1. create trav and start at root node
    node_t *trav = bst->root;
    while(trav != NULL){
        //2. if key is equal to current node, return address of current node
        if(key == trav->data)
            return trav;
        //3. if key is less than current node, search key into left sub tree
        else if(key < trav->data)
            trav = trav->left;
        //4. if key is greater than current node, search key into right sub tree
        else
            trav = trav->right;
    }//5. repeat above steps till leaf node
    //6. if key is not found
    return NULL;
}

void delete_Node(bst_t *bst, int key)
{
    //1. search key node along with its parent
    node_t *trav = bst->root;
    node_t *parent = NULL;
    while(trav != NULL){
        if(key == trav->data)
            break;
        parent = trav;
        if(key < trav->data)
            trav = trav->left;
        else
            trav = trav->right;
    }
    //2. if node to be deleted is not found
    if(trav == NULL)
        return;
    //3. Node to be deleted has two childs
    if(trav->left != NULL && trav->right != NULL){
        //3.1 find predecessor
        node_t *pred = trav->left;
        parent = trav;
        while(pred->right != NULL){
            parent = pred;
            pred = pred->right;
        }
        //3.2 update the value of node to be deleted by its predecessor
        trav->data = pred->data;
        //3.3 mark predecessor for deletion
        trav = pred;
    }
    //4. Node to be deleted has single child (left)
    if(trav->left != NULL){
        if(trav == bst->root)
            bst->root = trav->left;
        else if(trav == parent->left)
            parent->left = trav->left;
        else if(trav == parent->right)
            parent->right = trav->left;
    }
    //5. Node to be deleted has single child (right)
    else //if(trav->right != NULL){
    {
        if(trav == bst->root)
            bst->root = trav->right;
        else if(trav == parent->left)
            parent->left = trav->right;
        else if(trav == parent->right)
            parent->right = trav->right;
    }
    free(trav);
}

void delete_all(node_t *trav)
{
    if(trav == NULL)
        return;
    delete_all(trav->left);
    delete_all(trav->right);
    free(trav);
}

void DFS_traversal(bst_t *bst)
{
    //0. create stack to push nodes of bst
    node_t *st[10]; int top = -1;
    //1. push root on stack
    st[++top] = bst->root;
    //6. repeat while stack is not empty
    printf("DFS Traversal : ");
    while(top != -1){
        //2. pop from stack
        node_t *trav = st[top--];
        //3. visit the node
        printf("%-4d", trav->data);
        //4. if right exists, then push it on stack
        if(trav->right != NULL)
            st[++top] = trav->right;
        //5. if left exists, then push it on stack
        if(trav->left != NULL)
            st[++top] = trav->left;
    }
    printf("\n");
}

void BFS_traversal(bst_t *bst)
{
    //0. create queue to push nodes of bst
    node_t *q[5];   int front = -1, rear = -1, count = 0;
    //1. push root on queue
    rear = (rear + 1) % 5;
    q[rear] = bst->root;
    count++;
    //6. repeat while queue is not empty
    printf("BFS Traversal : ");
    while(count != 0){
        //2. pop node from queue
        node_t *trav = q[(front + 1) % 5];
        front = (front + 1) % 5;
        count--;
        //3. visit the current node
        printf("%-4d", trav->data);
        //4. if left exist, push it on queue
        if(trav->left != NULL){
            rear = (rear + 1) % 5;
            q[rear] = trav->left;
            count++;   
        }
        //5. if right exists, then push it on queue
        if(trav->right != NULL){
            rear = (rear + 1) % 5;
            q[rear] = trav->right;
            count++;   
        }
    }
    printf("\n");
}


int height(node_t *trav)
{
    //1. if tree is empty return -1
    if(trav == NULL)
        return -1;
    //2. find height of left sub tree
    int hl = height(trav->left);
    //3. find height of right sub tree
    int hr = height(trav->right);
    //4. find max height
    int max = hl > hr ? hl : hr;
    //5. return max height + 1
    return max + 1;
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
    /*
    printf("Preorder : ");
    preorder(bst.root);
    printf("\n");

    printf("Inorder : ");
    inorder(bst.root);
    printf("\n");

    printf("Postorder : ");
    postorder(bst.root);
    printf("\n");

    node_t *ret = binary_search(&bst, 16);
    if(ret != NULL)
        printf("key is found addr = %u\n", ret);
    else   
        printf("Key is not found\n");
    

    printf("Inorder : ");
    inorder(bst.root);
    printf("\n");

    delete_Node(&bst, 8);

    printf("Inorder : ");
    inorder(bst.root);
    printf("\n");
    */

    DFS_traversal(&bst);
    BFS_traversal(&bst);

    printf("Height of BST : %d\n", height(bst.root));

    delete_all(bst.root);
    bst.root = NULL;
       
    return 0;
}