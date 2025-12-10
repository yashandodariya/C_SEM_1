#include <stdio.h>

void main() {
    int i, j, rows, cols;

    printf("Enter value of rows: ");
    scanf("%d", &rows);
    printf("Enter value of cols: ");
    scanf("%d", &cols);
    int a[rows][cols], b[rows][cols], sum[rows][cols];
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element matrix a: ");
            scanf("%d ", &a[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element matrix b: ");
            scanf("%d ", &b[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("Sum of the matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf(" %d ", sum[i][j]);
        }
        printf("\n");
    }
}
