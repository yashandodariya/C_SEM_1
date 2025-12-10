
#include <stdio.h>

void main() {
int i,pos,n,b;
printf("enter value of n: ");
scanf("%d",&n);
int a[n];
for (i = 0; i < n; i++) {
printf("enter element: ");
scanf("%d",&a[i]);
}
printf("enter value of b: ");
scanf("%d",&b);
    for (pos = 0; pos < n; pos++) {
        if (a[pos] > b) {
            break;
        }
    }
    for (i = n; i > pos; i--) {
        a[i] = a[i - 1];
    }
    a[pos] = b;
    n++;
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
}
