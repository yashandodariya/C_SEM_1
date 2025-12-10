#include<stdio.h>
void main (){
	float a,b,c;
    printf("enter value of a: ");
	scanf("%f",&a);
	printf("enter value of b: ");
	scanf("%f",&b);
	printf("enter value of c: ");
	scanf("%f",&c);
	if(a==b || b==c || a==c){
		printf("isosceles triangle");
	}
	else if(a==b && b==c && c==a){
		printf("equilateral triangle");
	}
	else if(a!=b && b!=c && c!=a){
		 if((a*a)+(b*b)==(c*c) || (a*a)+(c*c)==(b*b) || (c*c)+(b*b)==(a*a) ){
		 	printf("right angled triangle");
		 }
		 else{
		 	printf("scalene triangle");
		 }
	}
}
