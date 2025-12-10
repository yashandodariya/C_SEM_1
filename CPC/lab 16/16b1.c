#include <stdio.h>
void main() {
    int rows, cols, i, j;
    int a[100][100], b[100][100];
    printf("Enter value of rows: ");
    scanf("%d", &rows);
    printf("Enter value of cols: ");
    scanf("%d", &cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("enter Element: ");
            scanf("%d", &a[i][j]);
        }
    }
    printf("matrix a\n ");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
        printf("%d ",a[i][j]);
       }
       printf("\n");
       }
       printf("\n");
       
        
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            b[j][i] = a[i][j];
        }
    }
    printf("matrix b\n ");
    for (i = 0; i < cols; i++) {
        for (j = 0; j < rows; j++) {
            printf("%d ", b[i][j]);
        }
        printf("\n");
    }
}
