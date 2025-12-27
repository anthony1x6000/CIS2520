// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "tree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

static struct node* new_node(const char* data) {
    struct node* node = malloc(sizeof(struct node));
    if (node == NULL) {
        exit(1);
    }
    
    node->data = (char*)malloc(strlen(data) + 1);
    if (node->data == NULL) {
        free(node);
        exit(1);
    }
    strcpy(node->data, data);
    
    node->left = NULL;
    node->right = NULL;
    return node;
}

struct node* build_tree(char** s) {
    if (**s == '(') { 
        (*s)++; // move past (
        struct node* left = build_tree(s); // left subtree
        
        char op_str[2] = {**s, '\0'};
        (*s)++; 
        
        struct node* right = build_tree(s); // right subtree
        (*s)++; // move past (
        
        struct node* root = new_node(op_str);
        root->left = left;
        root->right = right;
        return root;
        
    } else if (**s == 'x') { // x1..9
        char var_str[3]; 
        var_str[0] = *(*s)++; // copy x and move pointer
        var_str[1] = *(*s)++; // copy digit and move pointer
        var_str[2] = '\0'; 
        return new_node(var_str); // return that character string as a node
        
    } else if (**s >= '1' && **s <= '9') { // float
        char num_str[5];
        num_str[0] = *(*s)++; // read char, store it, move pointer 
        num_str[1] = *(*s)++;
        num_str[2] = *(*s)++;
        num_str[3] = *(*s)++;
        num_str[4] = '\0';
        return new_node(num_str); // return that float in a string as a node
    }
    return NULL; 
}

void free_tree(struct node* node) {
    if (node == NULL) {
        return;
    }
    free_tree(node->left);
    free_tree(node->right);
    free(node->data);
    free(node);
}

void print_node_with_space(struct node* node, int* is_first) {
    if (node == NULL || node->data == NULL) {
        return;
    }

    if (!(*is_first)) { // if not first node, print space before the string of the node data. If the first node, do not print space before. 
        printf(" ");
    }
    *is_first = 0; // after first node is printed, set to 0 so that spaces are printed before following nodes

    printf("%s", node->data);
}