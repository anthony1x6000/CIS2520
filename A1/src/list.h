// ANTHONY S, Redacted@example.com, Redacted, 09-21-2025
#ifndef _LIST_H
#define _LIST_H

struct list { 
    int head; 
    int current;
};

struct list *list_new(void);
// Will return a pointer to a struct array (allocated using regular malloc). 
// It should initialize head and current to zero.

void list_start(struct list *list);
// Will set the current address of list to equal the head address.

void list_next(struct list *list);
// Will increment the list->current address to the following address in the list.

int list_get(struct list *list);
// Will return the value at the current address.

void list_push(struct list *list, int value);
// Should insert the given value at the head of the list. 
// Be sure to attach all elements previously in the list after the new element.

void list_append(struct list *list, int value); 
// Should inset the given value at the end of the list. Be sure the list is null terminated. 

void list_pop(struct list *list);
// Should undo the list_push operation.

void list_truncate(struct list *list);
// Should undo the list_append operation.

void list_free(struct list *list);
// Should recursively delete all nodes in the list. 

#endif
