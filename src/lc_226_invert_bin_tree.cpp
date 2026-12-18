#include <iostream>
#include <queue>

using namespace std;


/**
 * Definition for a binary tree node. */
 struct TreeNode {
     int val;
     TreeNode *left;
     TreeNode *right;
     TreeNode() : val(0), left(nullptr), right(nullptr) {}
     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 };

class Tree{
public:
    TreeNode    *root;
    int         *input_arr;
    int         arr_size;

    Tree(int* input_array, int array_size){ 
        input_arr   = input_array; 
        arr_size    = array_size;
    }

    void printQueue(queue<TreeNode*> q) {

        TreeNode* tmp;

        cout << "Printing Q...\n";
        while (!q.empty()) {

            tmp = q.front();

            std::cout << tmp->val << " ";
            q.pop(); // Removes from the copy, not the original
        }
        std::cout << "\n";
    }

    TreeNode* create_tree(){
        //Use BFS

        //Initalize vars
        int arr_index = 0;
        TreeNode* curr_node;

        //Create tree root
        root = new TreeNode(input_arr[arr_index]);
        
        arr_index++;

        //Create BFS Q
        queue<TreeNode*> q;
        q.push(root);

        //DEBUG
        printQueue(q);

        //Loop
        while(q.size() > 0){

            curr_node = q.front();
            q.pop();
            
            if( arr_index < arr_size ){
                curr_node->left = new TreeNode(input_arr[arr_index]);
                
                q.push(curr_node->left);
                arr_index++;

                printQueue(q);
            }
            

            if( arr_index < arr_size ){

                curr_node->right = new TreeNode(input_arr[arr_index]);

                q.push(curr_node->right);
                arr_index++;

                printQueue(q);
            }
            
        }

        return root;

    }

};


 
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {

        if(root == nullptr){
            return nullptr;
        }

        //Use recursion and swapping.
        TreeNode* tmp;

        //Switch nodes
        tmp         = root->left;
        root->left  = root->right; 
        root->right = tmp;

        //recursion
        invertTree(root->left);
        invertTree(root->right);

        return root;
    }
};

int main(void){

    cout << "At main()...\n";

    //Test 1
    int root[]      = {4,2,7,1,3,6,9};
    int output[]    = {4,7,2,9,6,3,1};

    int arr_size    = sizeof(root) / sizeof(root[0]);

    Tree my_tree = Tree(root, arr_size);

    TreeNode* my_root = my_tree.create_tree();

    cout << "DEBUG: node val = " << my_root->val <<endl;
    cout << "DEBUG: node val = " << my_root->left->val <<endl;
    cout << "DEBUG: node val = " << my_root->right->val <<endl;

    Solution solve = Solution();
    TreeNode* invert_root = solve.invertTree(my_root);

    cout << "\n\n";

    cout << "DEBUG: node val = " << my_root->val <<endl;
    cout << "DEBUG: node val = " << my_root->left->val <<endl;
    cout << "DEBUG: node val = " << my_root->right->val <<endl;

    return 0;
}