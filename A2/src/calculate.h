// ANTHONY S, Redacted@example.com, Redacted, 11-02-2025
#ifndef _CALCULATE_H
#define _CALCULATE_H

void *extract_vars(const char *str, float **out_values);
float round_value(float value);
static float perform_operation(char op, float left_val, float right_val, int* error_id);
static float abs_val(float x);
float eval_tree(struct node* node, float* variable_values, int* error_id);

#endif 
