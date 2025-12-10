#include<stdio.h>
void main(){
	int a,b,c,secondlargest;
	printf("enter value of a: ");
	scanf("%d",&a);
	printf("enter value of b: ");
	scanf("%d",&b);
	printf("enter value of c: ");
	scanf("%d",&c);
	if(a>b && a<c || a<b && a>c){
		secondlargest=a;
	}
	else if(b>a && b<c || b<a && b>c){
		secondlargest=b;
	}
	else{
		secondlargest=c;
	}
	printf("%d is second largest number ",secondlargest);
}
