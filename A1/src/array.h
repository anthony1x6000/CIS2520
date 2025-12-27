// ANTHONY S, Redacted@example.com, Redacted, 09-21-2025
#ifndef _ARRAY_H
#define _ARRAY_H

struct array { 
    int elements;
    int addr;
};

struct array *array_new(int size);
// Will return a pointer to a struct array
// (allocated using regular malloc). It should initialize elements to 0, and set addr to a
// value returned by mem_alloc. Note: do not assume that the addr of your array will be zero.

int array_get(struct array *ptr, int index);
// will return the value located at the given index in the given array. Remember addr may not be zero.

void array_push(struct array *ptr, int value); 
// should insert the given value at index 0 in the array. 
// Be sure to move all elements previously in the array one index lower by 
// calling get_value and set_value in the mem library and update elements.

void array_append(struct array *ptr, int value);
// Should inset the given value at the end of the array. Be sure to update elements. 

void array_pop(struct array *ptr); 
// Should undo the array_push operation.

void array_turnicate(struct array *ptr); 
// Should undo the array_append operation.

void array_free(struct array *ptr);
// Should use mem_free to return the memory used by the array to the mem library. 

#endif 
