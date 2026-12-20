#include <stdlib.h>

#define MAX_NODES   100
#define FALSE       0
#define TRUE        1

/**
 * Definition for a binary tree node.
 */
 struct TreeNode {
     int val;
     struct TreeNode *left;
     struct TreeNode *right;
 };

//Define queue
typedef struct{
    struct TreeNode* buffer[MAX_NODES];
    int front;
    int back;
    int num_elements;

} queue;

int q_empty(queue* q){

    if(q->num_elements < 1){
        return TRUE;
    }
    else{
        return FALSE;
    }
}

int q_full(queue* q){
    if(q->num_elements >= MAX_NODES){
        return TRUE;
    }
    else{
        return FALSE;
    }
}


void q_init(queue* q){
    q->front        = 0;
    q->back         = 0;
    q->num_elements = 0;
}

void q_push(queue* q, struct TreeNode* node){
    if( q_full(q) ){
        printf("Queue is FULL!\n");
        return;
    }
    else{
        //Insert
        q->buffer[q->back] = node;

        //Update
        q->back = (q->back + 1) % MAX_NODES;
        q->num_elements++;
    }
}

struct TreeNode* q_pop(queue* q){
    if ( q_empty(q) ){
        printf("Queue is EMPTY!\n");
        return NULL;
    }
    else{
        //Pop
        struct TreeNode * node;
        node = q->buffer[q->front];

        //Update
        q->front = ( q->front + 1 ) % MAX_NODES;
        q->num_elements--;

        //Return value
        return node;
    }
}


struct TreeNode* create_node(int val){

    struct TreeNode* node = (struct TreeNode*) malloc(sizeof(struct TreeNode));

    //Set node
    node->val   = val;
    node->left  = NULL;
    node->right = NULL;
    
    return node;
}


struct TreeNode* create_tree(int* arr_ptr, int arr_size){
    //Use BFS

    //Create Q
    queue myq;
    q_init(&myq);

    //Init
    int arr_index = 0;
    struct TreeNode* curr_node;

    struct TreeNode* root = create_node( arr_ptr[arr_index] );

    printf("DEBUG: arr_ptr[arr_index] = %d\n", arr_ptr[arr_index]);
    printf("DEBUG: root->val = %d\n", root->val);

    q_push(&myq, root);
    arr_index++;


    //While loop
    while( sizeof(myq) > 0){

        printf("DEBUG: 1\n");

        //Pop
        curr_node = q_pop(&myq);


        if(arr_index < arr_size){
            curr_node->left = create_node(arr_ptr[arr_index]);

            //Update
            q_push(&myq, curr_node->left);
            arr_index++;

        }

        if(arr_index < arr_size){
            curr_node->right = create_node(arr_ptr[arr_index]);

            //Update
            q_push(&myq, curr_node->right);
            arr_index++;
        }


    return root;
    }

}
 
struct TreeNode* invertTree(struct TreeNode* root) {

    //Use recursion

    //Stop condition
    if( root == NULL){
        return NULL;
    }

    //Work: Swap
    struct TreeNode* tmp;
    tmp         = root->left;
    root->left  = root->right;
    root->right = tmp;

    //Recursion
    invertTree(root->left);
    invertTree(root->right);

    return root;
    
}