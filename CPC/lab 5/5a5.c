#include<stdio.h>
void main(){
	float a,b,c;
	printf("enter value of a ");
	scanf("%f",&a);
	printf("enter value of b ");
	scanf("%f",&b);
	printf("enter value of c ");
	scanf("%f",&c);
	if(a>b){
		if(a>c){
			printf("a is largest");
		}
		else{
			printf("c is lafgest");
		}
	}
	else{
		if(b>c){
			printf("b is largest");
		}
		else{
			printf("c is largest");
		}
	}
}
	
	
	
	
