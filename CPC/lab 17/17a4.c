#include<stdio.h>
void main(){
	int a,b,*p2,*p1,sum;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	p1=&a;
	p2=&b;
    *p1=(*p1)+(*p2);
    *p2=(*p1)-(*p2);
    *p1=(*p1)-(*p2);
    printf("a=%d",*p1);
    printf("b=%d",*p2);
	 
	
}
