#include<stdio.h>
void swapr(int*,int*);
void main(){
	int a,b;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
    swapr(&a,&b);
    printf("%d",a);
    printf("%d",b);
}
void swapr(int *x,int *y){
	int temp;
	temp=*x;
	*x=*y;
	*y=temp;
//	printf("after swaping a=%d\n",*x);
//	printf("after swaping b=%d",*y);
}

