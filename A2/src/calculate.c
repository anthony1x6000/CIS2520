// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#include "tree.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "calculate.h"
#include "constants.h"

void *extract_vars(const char *str, float **out_values) {
    const char *temp_ptr = str;
    int var_count = 0;
    while (*temp_ptr != '\0') {
        if (*temp_ptr == 'x') {
            var_count++;
        }
        temp_ptr++;
    }

    float *values = (float*)malloc((var_count + 1) * sizeof(float));
    if (values == NULL) {
        return NULL;
    }
    values[0] = (float)var_count;
    
    temp_ptr = str; // reset pointer to beginning of string
    int index_for_return_array = 1; 
    while (*temp_ptr != '\0') {
        if (*temp_ptr == '=') {
            temp_ptr++;
            char reading_float[5];
            for (int i = 0; i < 4; i++) {
                reading_float[i] = *temp_ptr;
                temp_ptr++;
            }
            reading_float[4] = '\0';
            sscanf(reading_float, "%f", &values[index_for_return_array]);
            index_for_return_array++;
        } else {
            temp_ptr++;
        }
    }
    return values;
}

float round_value(float value) {
    float sign; // set sign value
    if (value >= 0) {
        sign = 1.0f;
    } else {
        sign = -1.0f;
    }

    float abs_value = abs_val(value);
    
    float multiplied = abs_value * 100.0f;
    int int_part = (int)multiplied;
    
    float fraction = multiplied - int_part;
    
    if (fraction >= 0.5f) {
        int_part++;
    }
    
    return (int_part / 100.0f) * sign;
}

static float perform_operation(char op, float left_val, float right_val, int* error_id) {
    switch (op) {
        case '+':
            return left_val + right_val;
        case '-':
            return left_val - right_val;
        case '*':
            return left_val * right_val;
        case '/':
            if (abs_val(right_val) < 1e-9) {
                *error_id = 1; // div by zero
                return 0.0f;
            }
            return left_val / right_val;
        default:
            *error_id = 3; // syntax error
            return 0.0f;
    }
}

static float abs_val(float x) {
    if (x < 0.0f) {
        return -x;
    } else {
        return x;
    }
}

float eval_tree(struct node* node, float* variable_values, int* error_id) {
    if (node == NULL || *error_id != 0) {
        return 0.0f;
    }

    if (node->data[0] >='0' && node->data[0] <= '9') { 
        return (float)atof(node->data); // return converted string to float value
    }

    if (node->data[0] == 'x') {
        if (variable_values == NULL) { // if no variable values provided
            *error_id = 2; //         fprintf(stderr, "Error: undefined argument.\n");
            return 0.0f;
        }
        int var_index = node->data[1] - '0';
        int var_count = (int)variable_values[0];
        if (var_index <= 0 || var_index > var_count) { // if variable index is out of bounds
             *error_id = 3; //            fprintf(stderr, "Error: syntax error.\n");

             return 0.0f;
        }
        return variable_values[var_index];
    }

    float left_val = eval_tree(node->left, variable_values, error_id);
    if (*error_id != 0) return 0.0f; 

    float right_val = eval_tree(node->right, variable_values, error_id);
    if (*error_id != 0) return 0.0f;

    return perform_operation(node->data[0], left_val, right_val, error_id);
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        fprintf(stderr, "Error: undefined argument.\n");
        return -1;
    }

    float* variable_values = NULL;
    if (argc > 2) {
        variable_values = (float*)extract_vars(argv[2], NULL);
    }

    char* expr_ptr = argv[1]; 
    struct node* root = build_tree(&expr_ptr);

    if (*expr_ptr != '\0' || (root == NULL && argv[1][0] != '\0')) {
        fprintf(stderr, "Error: syntax error.\n");
        free_tree(root);
        if (variable_values != NULL) {
            free(variable_values);
        }
        return -1;
    }

    int error_id = 0;
    float result = eval_tree(root, variable_values, &error_id);

    if (error_id != 0) {
        if (error_id == 1) {
            fprintf(stderr, "Error: division by zero.\n");
        } else if (error_id == 2) {
            fprintf(stderr, "Error: undefined argument.\n");
        } else if (error_id == 3) {
            fprintf(stderr, "Error: syntax error.\n");
        }
        free_tree(root);
        if (variable_values != NULL) {
            free(variable_values);
        }
        return -1;
    }

    float final_answer = round_value(result);
    printf("%.2f\n", final_answer);

    free_tree(root);
    if (variable_values != NULL) {
        free(variable_values);
    }
    
    return 0;
}
