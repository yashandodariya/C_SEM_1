#include <stdio.h>
void main() {
    int n, i, j,a[100][100],sum = 0;
    printf("Enter value of n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            printf("enter Element: ");
            scanf("%d", &a[i][j]);
        }
    }
    for (i = 0; i < n; i++) {
        printf("%d ", a[i][i]);
        sum += a[i][i];
    }
    printf("Sum of diagonal elements: %d\n", sum);
}
