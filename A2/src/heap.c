// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "heap.h"
#include <stdio.h>

int main(int argc, char *argv[]) {

    FILE *file = fopen("f.dat", "r");
    if (file == NULL) {
        fprintf(stderr, "Error: Cannot open file '%s'.\n", argv[1]);
        return 1;
    }

    int data[ROWS][COLS];
    int items_read = 0;

    for (int i = 0; i < ROWS; i++) {
        for (int j = 0; j < COLS; j++) {
            if (fscanf(file, "%d", &data[i][j]) == 1) {
                items_read++;
            } else {
                break; 
            }
        }
    }

    fclose(file);

    if (items_read != ROWS * COLS) {
        fprintf(stderr, "Error: Input file does not contain 200 2-digit integers.\n");
        return 1;
    }

    heapify(data, ROWS);

    print_heap(data, ROWS);

    return 0;
}

int get_key(int row[COLS]) {
    return row[0] + row[1] + row[2];
}

void swap_rows(int heap[ROWS][COLS], int i, int j) {
    for (int k = 0; k < COLS; k++) {
        int temp = heap[i][k];
        heap[i][k] = heap[j][k];
        heap[j][k] = temp;
    }
}

void heap_percolate_down(int heap[ROWS][COLS], int size, int index) {
    int largest = index;
    int left_child = 2 * index + 1;
    int right_child = 2 * index + 2;

    if (left_child < size && get_key(heap[left_child]) > get_key(heap[largest])) {
        largest = left_child;
    }

    if (right_child < size && get_key(heap[right_child]) > get_key(heap[largest])) {
        largest = right_child;
    }

    if (largest != index) {
        swap_rows(heap, index, largest);
        heap_percolate_down(heap, size, largest);
    }
}

void heapify(int heap[ROWS][COLS], int size) {
    int start_index = (size / 2) - 1;

    for (int i = start_index; i >= 0; i--) {
        heap_percolate_down(heap, size, i);
    }
}

void print_heap(int heap[ROWS][COLS], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = 0; j < COLS; j++) {
            printf("%2d", heap[i][j]);
            if (j < COLS - 1) {
                printf(" ");
            }
        }
        printf("\n");
    }
}
