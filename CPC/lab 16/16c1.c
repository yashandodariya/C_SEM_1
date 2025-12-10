#include <stdio.h>

void main() {
    int rows, cols, i, j, zeroelement = 0,a[100][100],telement;
    
    printf("Enter value of rows: ");
    scanf("%d", &rows);
    printf("Enter value of cols: ");
    scanf("%d", &cols);
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("enter Element: ");
            scanf("%d", &a[i][j]);
            if (a[i][j] == 0) {
                zeroelement++;
            }
        }
    }
    telement = rows * cols;
    if (zeroelement > telement / 2) {
        printf("given matrix is a sparse matrix\n");
    } else {
        printf("given matrix is not a sparse matrix\n");
    }
}
