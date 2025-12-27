// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#ifndef _TREE_H
#define _TREE_H

struct node {
    char* data;
    struct node* left;
    struct node* right;
};

struct node* build_tree(char** s);
void free_tree(struct node* node);

void print_node_with_space(struct node* node, int* is_first);

#endif 
