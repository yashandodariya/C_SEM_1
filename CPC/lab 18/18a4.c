#include<stdio.h>
void max(float,float,float);
void main(){
	float a,b,c;
	printf("enter value of a: ");
	scanf("%f",&a);
	printf("enter value of b: ");
	scanf("%f",&b);
	printf("enter value of c: ");
	scanf("%f",&c);
	max(a,b,c);
	
}
void max(float x,float y,float z){
	if(x>y && x>z){
		printf("max=%f",x);
	}
	else if(y>x && y>z){
		printf("max=%f",y);
	}
	else if(z>x && z>y){
		printf("max=%f",z);
	}
	
	
}

