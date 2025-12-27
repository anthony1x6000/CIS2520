// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "tree.h"
#include <stdio.h>
#include <stdlib.h>

void in_order_traversal(struct node* node) {
    if (node == NULL) {
        return;
    }

    if (node->left != NULL && node->right != NULL) { // node is not a leaf
        printf("(");
    }

    in_order_traversal(node->left); // traverse left subtree 

    if (node->data != NULL) {
        printf("%s", node->data); // print the string data of the current node
    }

    in_order_traversal(node->right); // now traverse right subtree

    if (node->left != NULL && node->right != NULL) { 
        printf(")"); 
    }
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        return 1;
    }

    char* expression = argv[1];
    struct node* root = build_tree(&expression);

    in_order_traversal(root);
    printf("\n");

    free_tree(root);

    return 0;
}
