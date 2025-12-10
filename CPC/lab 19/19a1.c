#include <stdio.h>
int fact(int n);
void main() {
    int num,f;
    printf("Enter a number: ");
    scanf("%d", &num);
    f=fact(num);
    printf("%d",f);
    
}
int fact(int n) {
    int fact = 1,i;
    for (i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}
