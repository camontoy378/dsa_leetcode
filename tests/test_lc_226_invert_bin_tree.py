import setup_paths
from lc_226_invert_bin_tree import Solution
from lc_226_invert_bin_tree import BinTree

def test_bintree():

    #Test 1
    root    = [2,1,3]

    my_tree = BinTree(root)
    root    = my_tree.create_bin_tree()

    assert root.val         == 2
    assert root.left.val    == 1
    assert root.right.val   == 3



def test_solution():

    #Test 1
    root        = [4,2,7,1,3,6,9]
    output      = [4,7,2,9,6,3,1]

    my_tree     = BinTree(root)
    root_node   = my_tree.create_bin_tree() 

    solve = Solution()

    root_node_inv = solve.invertTree(root_node)

    assert root_node_inv.val            == 4
    assert root_node_inv.left.val       == 7
    assert root_node_inv.right.val      == 2
    assert root_node_inv.left.left.val  == 9
    assert root_node_inv.right.left.val == 3

    #Test 2
    root        = [2,1,3]
    output      = [2,3,1]

    my_tree_2   = BinTree(root)
    root_node_2 = my_tree_2.create_bin_tree() 

    root_node_inv = solve.invertTree(root_node_2)

    assert root_node_inv.val        == 2
    assert root_node_inv.left.val   == 3
    assert root_node_inv.right.val  == 1

    #Test 3
    root        = []
    output      = []

    my_tree_3   = BinTree(root)
    root_node_3 = None

    root_node_inv = solve.invertTree(root_node_3)

    assert root_node_inv == None


