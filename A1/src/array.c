// ANTHONY S, Redacted@example.com, Redacted, 09-26-2025
#include "array.h"
#include "mem.h"
#include <stdlib.h>

struct array *array_new(int size) {
    struct array *new_array = malloc(sizeof(struct array));

    new_array->elements = 0;
    new_array->addr = mem_alloc(size); // Allocate blocks

    return new_array;
}

int array_get(struct array *ptr, int index) {
    return get_value(ptr->addr + index);
}

void array_push(struct array *ptr, int value) {
    for (int i = ptr->elements; i > 0; i--) {
        int current_value = get_value(ptr->addr + i - 1); // First pass, set to the first element of the array.
        set_value(ptr->addr + i, current_value); // First pass, set the second element of the array to the first element.
    }

    set_value(ptr->addr, value); // Set the element at the start of the array with the passed in value. 
    ptr->elements++;
}

void array_append(struct array *ptr, int value) {
    set_value(ptr->addr + ptr->elements, value); // Value at end of the array. 
    ptr->elements++;
}

void array_pop(struct array *ptr) {
    for (int i = 1; i < ptr->elements; i++) {
        int current_value = get_value(ptr->addr + i); // First pass, set to the second element of the array.
        set_value(ptr->addr + i - 1, current_value); // First pass, set the first element of the array to the second element.
    }
    ptr->elements--; // Remove value at index 0
}

void array_truncate(struct array *ptr) {
    ptr->elements--; // Remove value at end of the array
}

void array_free(struct array *ptr) {
    mem_free(ptr->addr);
}
