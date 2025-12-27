// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "tree.h"
#include <stdio.h>
#include <stdlib.h>

void post_order_traversal(struct node* node, int* is_first) {
    if (node == NULL) {
        return;
    }

    post_order_traversal(node->left, is_first);

    post_order_traversal(node->right, is_first);

    print_node_with_space(node, is_first); 
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        return 1;
    }

    char* expression = argv[1];
    struct node* root = build_tree(&expression);

    int is_first = 1; 
    post_order_traversal(root, &is_first);
    printf("\n");

    free_tree(root);

    return 0;
}
