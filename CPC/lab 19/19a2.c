#include <stdio.h>
void parray(int a[], int size);
void main() {
    int size,i;
    printf("Enter the size of array: ");
    scanf("%d", &size);
    int a[size];
    for (i = 0; i < size; i++) { 
        printf("enter element: ");
        scanf("%d", &a[i]);
    }
    parray(a, size);
}
void parray(int arr[], int size) {
int i;
printf("Array elements are:\n");
    for ( i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
