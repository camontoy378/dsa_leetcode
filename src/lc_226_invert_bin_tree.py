# Definition for a binary tree node.
class TreeNode:
    def __init__(self, val=0, left=None, right=None):
        self.val = val
        self.left = left
        self.right = right

class BinTree():

    def __init__(self, tree_arr):
        self.tree_arr   = tree_arr

    def create_bin_tree(self):

        #Use BFS to create tree
        node_queue = []

        #Init tree. Create root
        cur_val = self.tree_arr.pop(0)
        root = TreeNode(cur_val)

        #enque node
        node_queue.append(root)

        while( (len(node_queue) > 0) and (len(self.tree_arr) > 0) ):

            cur_node        = node_queue.pop(0)

            if(len(self.tree_arr) > 0):
                cur_val         = self.tree_arr.pop(0)
                cur_node.left   = TreeNode(cur_val)
                node_queue.append(cur_node.left)

            if(len(self.tree_arr) > 0):
                cur_val         = self.tree_arr.pop(0)
                cur_node.right  = TreeNode(cur_val)
                node_queue.append(cur_node.right)

        return root
    
class Solution:
    def invertTree(self, root: TreeNode | None) -> TreeNode | None:

        if ( root == None):
            return None

        #Use BFS

        #Create BFS Q
        q_in        = []
        q_out       = []
        
        #Create output tree
        root_out    = TreeNode(root.val)

        #Initialize Q
        q_in.append(root)
        q_out.append(root_out)

        while( len(q_in) > 0):

            cur_root_in     = q_in.pop(0)
            cur_root_out    = q_out.pop(0)

            print(f"root node = {cur_root_in.val}")

            if(cur_root_in.right != None):
                
                #Update output tree
                cur_root_out.left   = TreeNode(cur_root_in.right.val)

                #Update Qs
                q_in.append(cur_root_in.right)
                q_out.append(cur_root_out.left)

            if(cur_root_in.left != None):
                #Update output tree
                cur_root_out.right  = TreeNode(cur_root_in.left.val)

                #Update Qs       
                q_in.append(cur_root_in.left)
                q_out.append(cur_root_out.right)

        return root_out