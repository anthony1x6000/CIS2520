# Assignment 2
Anthony S
## Build instructions 

### Make part 1
`make part1` will make `preorder postorder inorder calculate.` These can be made individually as well, e.g. `make preorder`.

### Make part 2
`make part2` will make `heap`

### Cleaning 
To remove all object files, run: 
``make clean`` \
To remove all object files and executables, run: 
``make cleaner``

## Learning 

### Recursion

For example, in [src/preorder.c](src/preorder.c): 
```C
void pre_order_traversal(struct node* node, int* is_first) {
    if (node == NULL) {
        return;
    }

    print_node_with_space(node, is_first); // print the current node, we do this before to make it preorder 

    pre_order_traversal(node->left, is_first); // left subtree

    // once there are no more left nodes, we print off all in the right subtree
    pre_order_traversal(node->right, is_first); // right subtree
}
```
The recursive part of the program calls the left child, completing a traversal of the left subtree printing the nodes it encounters as it goes. After the entire left subtree is done printing, so after it is done being traverse, we traverse the right subtree. As there is no more left subtree to traverse, every recursive call skips the ``pre_order_traversal(node->left, is_first);`` line of code and therefore does not print ``node->left``. 

## Issues encountered

Figuring out how to store the data in the tree took some time to get correct, but I ended up landing on storing the data, regardless of its type, as a string. 

## Disclosure

UOGUELPHCIS2520Fall2025. CIS 2520: Data Structures. zyBooks. Chapter 9 Heaps.

wad. “How Can I Print to Standard Error in c with “Printf”?” Stack Overflow, 17 Aug. 2016, stackoverflow.com/a/39002243.