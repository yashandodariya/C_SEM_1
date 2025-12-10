#include<stdio.h>
void main(){
	int a,b,*p,*p1,sum;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	p=&a;
	p1=&b;
	sum=(*p)+(*p1);
	printf("%d",sum);
	
	
}
