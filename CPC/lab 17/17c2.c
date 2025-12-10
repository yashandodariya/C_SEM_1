#include <stdio.h>
void main() {
    int n, i, a[100], b[100], *ptr1, *ptr2, temp;
    ptr1 = a; 
    ptr2 = b;  

    printf("Enter value of n: ");
    scanf("%d", &n);

    printf("Enter elements of the a:\n");
    for (i = 0; i < n; i++) {
        printf("Enter element: ");
        scanf("%d", ptr1 + i);
    }

    printf("Enter elements of the b:\n");
    for (i = 0; i < n; i++) {
        printf("Enter element: ");
        scanf("%d", ptr2 + i);
    }
    for (i = 0; i < n; i++) {
        temp = *(ptr1 + i);      
        *(ptr1 + i) = *(ptr2 + i); 
        *(ptr2 + i) = temp;      
    }
    printf("After swapping:\n");
    printf("Elements of a:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr1 + i));
    }
    printf("\n");

    printf("Elements of b:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", *(ptr2 + i));
    }
    printf("\n");
}
