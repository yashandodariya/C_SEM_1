#include <stdio.h>

void main() {
    int n, i;
    int a[100], b[100],*ptra = a,*ptrb =b; 
    printf("Enter value of n: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("enter element: ");
        scanf("%d", ptra + i);
    }
    for (i = 0; i < n; i++) {
        *(ptrb + i) = *(ptra + i);
    }
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptrb + i));
    }
    printf("\n");
}
