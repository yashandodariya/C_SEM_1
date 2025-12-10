#include <stdio.h>
int reversenumber(int num, int rev);
void main() {
    int n,reverse;
    printf("Enter a number: ");
    scanf("%d", &n);
    reverse= reversenumber(n, 0);
    printf("Reversed number: %d\n", reverse);
}
int reversenumber(int num, int rev) {
int i,rem;
    if (num == 0)
        return rev;
    else{
        rem=num%10;
        rev=rev*10+rem;
    return reversenumber(num/10,rev);
	
    } 
}

