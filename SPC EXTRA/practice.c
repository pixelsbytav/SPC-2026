#include <stdio.h>

int main() {
    int sales[4][3];
    int girl[4] = {0}, item[3] = {0}, grand_total = 0;
    int i, j;

    printf("Input data\n");
    printf("Enter values, one at a time, row-wise\n");

    for (i = 0; i < 4; i++) {
        for (j = 0; j < 3; j++) {
            scanf("%d", &sales[i][j]);
            girl[i] += sales[i][j];     
            item[j] += sales[i][j];      
            grand_total += sales[i][j];  
        }
    }

    printf("\nGIRLS TOTALS\n");
    for (i = 0; i < 4; i++) {
        printf("Salesgirl %d = %d\n", i + 1, girl[i]);
    }

    printf("\nITEM TOTALS\n");
    for (j = 0; j < 3; j++) {
        printf("Item %d = %d\n", j + 1, item[j]);
    }

    printf("\nGrand Total = %d\n", grand_total);

    return 0;
}


