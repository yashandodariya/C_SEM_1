#include<stdio.h>
void main(){
	int a,b;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	(a^b)?(printf("a and b are not same")):(printf("a and b are same"));
}
