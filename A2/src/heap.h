// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#ifndef _HEAP_H
#define _HEAP_H

#define ROWS 20
#define COLS 10

int get_key(int row[COLS]);
void swap_rows(int heap[ROWS][COLS], int i, int j);
void heap_percolate_down(int heap[ROWS][COLS], int size, int index);
void heapify(int heap[ROWS][COLS], int size);
void print_heap(int heap[ROWS][COLS], int size);

#endif
