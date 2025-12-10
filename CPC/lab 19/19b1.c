#include <stdio.h>
int power(int base, int exp);
void main() {
    int a, b,result;
    printf("Enter the base number: ");
    scanf("%d", &a);
    printf("Enter the exponent: ");
    scanf("%d", &b);
    result = power(a,b);
    printf("%d^%d = %d\n", a,b, result);
}
int power(int base, int exp) {
    if (exp == 0)
        return 1; 
    else{
       return base*pow(base,exp-1); 
        }
        }
       

