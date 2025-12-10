#include <stdio.h>
void main() {
    int n,k = 1,i;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);

    int a[n];
    printf("Enter the element:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    if (n == 0) {
        printf("Number of unique elements: 0\n");
    }
    for (i = 1; i < n; i++) {
        if (a[i] != a[k - 1]) { 
            a[k] = a[i]; 
            k++;
        }
    }

    printf("Number of unique elements: %d\n", k);
    for (i = 0; i < k; i++) {
        printf("%d ", a[i]);
    }
    printf("\n");
}
