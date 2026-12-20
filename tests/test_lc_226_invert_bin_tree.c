#include <unity.h>
#include "lc_226_invert_bin_tree.c"

void startUp(){
    //
}

void tearDown(){
    //
}

void test_create_tree(){
    //Test 1
    int root[]      = {2,1,3};
    int root_size    = sizeof(root) / sizeof(int);

    printf("DEBUG: BEFORE root_tree create...\n");
    struct TreeNode* root_tree = create_tree(root, root_size);
    printf("DEBUG: AFTER root_tree create...\n");

    TEST_ASSERT( root_tree->val         == root[0]);
    TEST_ASSERT( root_tree->left->val   == root[1]);
    TEST_ASSERT( root_tree->right->val  == root[2]);

}

void test_invertTree(){
    int root[]      = {2,1,3};
    int output[]    = {2,3,1};
    int root_size   = sizeof(root) / sizeof(root[0]);

    struct TreeNode* root_tree = create_tree(root, root_size);
    
    struct TreeNode* output_tree = invertTree(root_tree);

    TEST_ASSERT( output_tree->val         == output[0]);
    TEST_ASSERT( output_tree->left->val   == output[1]);
    TEST_ASSERT( output_tree->right->val  == output[2]);
    
}
