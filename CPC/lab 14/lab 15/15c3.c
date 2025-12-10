#include <stdio.h>
int main() {
    int n, val,i,k=0;
    printf("Enter value of n: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter the elements of the array:\n");
    for (i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    printf("Enter the value to remove: ");
    scanf("%d", &val); 
    for (i=0;i<n;i++) {
        if (a[i]!= val) { 
            a[k]=a[i];
            k++; 
        }
    }
    printf("Number of elements not equal to %d: %d\n", val, k);
    printf("Modified array with elements not equal to %d: ", val);
    for (i=0;i<k;i++) {
        printf("%d ",a[i]);
    }
    printf("\n");
}
