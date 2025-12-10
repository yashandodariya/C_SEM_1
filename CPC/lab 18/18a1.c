#include<stdio.h>
void add(int,int);
void main(){
	int a,b;
	printf("enyer value of a: ");
	scanf("%d",&a);
	printf("enyer value of b: ");
	scanf("%d",&b);
	add(a,b);
}
void add(int x,int y){
	int c;
	c=x+y;
	printf("%d",c);
}
