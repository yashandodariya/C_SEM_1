#include <stdio.h>
void main() {
    int n, i, j,a[100][100];
    printf("Enter value of n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("enter element: ");
            scanf("%d", &a[i][j]);
        }
        }
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            if (j >= i) {
                printf("%d ", a[i][j]);
            } else {
                printf("0 ");
            }
        }
        printf("\n");
    }
}
