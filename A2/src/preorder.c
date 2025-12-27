// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "tree.h"
#include <stdio.h>
#include <stdlib.h>

void pre_order_traversal(struct node* node, int* is_first) {
    if (node == NULL) {
        return;
    }

    print_node_with_space(node, is_first); // print the current node, we do this before to make it preorder 

    pre_order_traversal(node->left, is_first); // left subtree

    // once there are no more left nodes, we print off all in the right subtree
    pre_order_traversal(node->right, is_first); // right subtree
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        return 1;
    }

    char* expression = argv[1];
    struct node* root = build_tree(&expression);

    int is_first = 1;
    pre_order_traversal(root, &is_first);
    printf("\n");

    free_tree(root);

    return 0;
}
