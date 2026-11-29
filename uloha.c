#include <stdio.h>

void sort_numbers(int **a, int **b, int **c) {
    int *temp;
    
    if (**b > **a) { temp = *a; *a = *b; *b = temp; }
    if (**c > **a) { temp = *a; *a = *c; *c = temp; }
    if (**c > **b) { temp = *b; *b = *c; *c = temp; }
}

int main() {
    int x = 10, y = 5, z = 15;
    int *ptr_x = &x, *ptr_y = &y, *ptr_z = &z;
    
    printf("Pred: %d, %d, %d\n", *ptr_x, *ptr_y, *ptr_z);
    
    sort_numbers(&ptr_x, &ptr_y, &ptr_z);
    
    printf("Po: %d, %d, %d\n", *ptr_x, *ptr_y, *ptr_z);
    
    return 0;
}
