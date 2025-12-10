#include<stdio.h>
void swapv(int,int);
void main(){
	int a,b;
	printf("enyer value of a: ");
	scanf("%d",&a);
	printf("enyer value of b: ");
	scanf("%d",&b);
	swapv(a,b);
}
void swapv(int x,int y){
	int temp;
	temp=x;
	x=y;
	y=temp;
	printf("after swaping a=%d\n",x);
	printf("after swaping b=%d",y);
	
}
