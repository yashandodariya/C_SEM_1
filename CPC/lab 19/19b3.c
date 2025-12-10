#include <stdio.h>
void swaparrays(int a[], int b[], int size);
void main() {
    int size,i;
    printf("Enter the size of the arrays: ");
    scanf("%d", &size);
    int a[size], b[size];
    for (i = 0; i < size; i++) {
    printf("Enter elements for the first array:\n");
        scanf("%d", &a[i]);
    }
    for (i = 0; i < size; i++) {
    printf("Enter elements for the second array:\n");
        scanf("%d", &b[i]);
    }
    swaparrays(a,b, size);
}
void swaparrays(int arr1[], int arr2[], int size) {
int temp,i;
    for (i = 0; i < size; i++) {
        temp = arr1[i];
        arr1[i] = arr2[i];
        arr2[i] = temp;
    }
    printf("After swapping:\n");
    printf("First array: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr1[i]);
    }
    printf("\nSecond array: ");
    for (i = 0; i < size; i++) {
        printf("%d ", arr2[i]);
    }
}
