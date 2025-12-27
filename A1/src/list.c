// ANTHONY S, Redacted@example.com, Redacted, 09-26-2025
#include "list.h"
#include "mem.h"
#include <stdlib.h>

struct list *list_new(void) {
    struct list *new_list = malloc(sizeof(struct list));

    new_list->head = 0;
    new_list->current = 0;

    return new_list;
}

void list_start(struct list *list) {
    list->current = list->head;
}

void list_next(struct list *list) {
    list->current = get_next(list->current); // Add int size to move to next node 
}

int list_get(struct list *list) {
    return get_value(list->current);
}

void list_push(struct list *list, int value) {
    int new_node = mem_alloc(2); // Allocate 2 blocks, one for current and list
    set_value(new_node, value); 

    set_next(new_node, list->head); // Set block after new node to current head

    list->head = new_node; // Set head to new node
}

void list_append(struct list *list, int value) {   
    // Creating the new node
    int new_node = mem_alloc(2); // Allocate 2 blocks, one for current and list
    set_value(new_node, value);
    set_next(new_node, 0); // New node will be the last node, so set next to 0 to ensure null terminated

    // Modifying existing list
    int head = list->head;
    while (get_next(head) != 0) { // Traverse to the end of the list
        head = get_next(head); // Move to next node
    }
    set_next(head, new_node); // Set the next of the last node to the new node
}

void list_pop(struct list *list) {
    int old_head = list->head;
    list->head = get_next(old_head); // Set head to next node
    
    mem_free(old_head); // Free the old head
}

void list_truncate(struct list *list) {    
    int current = list->head;
    while (get_next(get_next(current)) != 0) {  
        current = get_next(current);
    } // Current is now to the left of the last node, or two to the left of zero.

    int last_node = get_next(current); // To the left of 0 
    
    set_next(current, 0); // Ensure null terminated
    mem_free(last_node);
}

void list_free(struct list *list) { 
    while (list->head != 0) { // Loop entire list 
        int head_free = list->head; 
        list->head = get_next(head_free);
        mem_free(head_free); // Free old head
    }
}
