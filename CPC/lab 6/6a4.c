#include<stdio.h>
void main(){
	int a,b;
	printf("enter value of a ");
	scanf("%d",&a);
	b=a%10;
	if(b%2==0){
		printf("digit is even");
	}
	else{
		printf("digit is odd");
	
	}
}
